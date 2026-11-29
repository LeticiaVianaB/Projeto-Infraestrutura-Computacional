// Controle de temperatura com LCD e alarme - HostTarget
#include <Adafruit_LiquidCrystal.h>

Adafruit_LiquidCrystal lcd(0);  // LCD 16x2 I2C

const int pinoSensor = A0;
const int ledVerde = 2;
const int ledAmarelo = 3;
const int ledVermelho = 4;
const int pinoBuzzer = 8;

const float limiteAtencao = 29.0;  // a partir daqui: atenção
const float limiteCritico = 32.0;  // acima disso: crítico

const int intervaloLeitura = 500;

// Alarme de atenção.
const int tomAtencao = 1000;
const int bipesPorRajada = 1;
const int periodoBipeAtencao = 100;
const int duracaoBipeAtencao = 50;
const int pausaRajada = 1200;

// Alarme crítico.
const int tomCritico = 1000;
const int cicloCritico = 300;
const int duracaoBipeCritico = 200;

int estado = 0;                        // 0 = normal, 1 = atenção, 2 = crítico
unsigned long ultimaLeitura = 0;

// Guardam o que já foi mostrado, para só atualizar LCD e Serial quando algo mudar
int ultimoValorMostrado = -9999;
int ultimoEstadoMostrado = -1;


void setup() 
{
  pinMode(ledVerde, OUTPUT);
  pinMode(ledAmarelo, OUTPUT);
  pinMode(ledVermelho, OUTPUT);
  pinMode(pinoBuzzer, OUTPUT);
  Serial.begin(9600);

  lcd.begin(16, 2);
  lcd.setCursor(0, 0);
  lcd.print("HostTarget");
  lcd.setCursor(0, 1);
  lcd.print("Sala de servidor");
  delay(1500);
  lcd.clear();
}


float lerTemperatura() 
{
  long soma = 0;
  for (int i = 0; i < 10; i++) {
    soma += analogRead(pinoSensor);
    delay(2);
  }
  float leitura = soma / 10.0;
  float tensao = leitura * 5.0 / 1024.0;
  return (tensao - 0.5) * 100.0;  // fórmula do TMP36
}


void mostrarNoLcd(float temperatura, const char* texto) 
{
  // linha 1: temperatura
  lcd.setCursor(0, 0);
  lcd.print("Temp: ");
  lcd.print(temperatura, 1);
  lcd.print(" C    ");

  // linha 2: estado
  lcd.setCursor(0, 1);
  lcd.print("Estado: ");
  lcd.print(texto);
}


void tocarAlarme() 
{
  static int estadoAnterior = 0;
  static unsigned long ultimoInicio = 0;
  static int bipesNaRajada = 0;
  unsigned long t = millis();

  // Ao mudar de estado, para o som e reinicia o padrão
  if (estado != estadoAnterior) {
    noTone(pinoBuzzer);
    bipesNaRajada = 0;
    ultimoInicio = t - 10000UL;
    estadoAnterior = estado;
  }

  if (estado == 1) {
    // atenção: bipe curto e espaçado
    if (bipesNaRajada < bipesPorRajada) {
      if (t - ultimoInicio >= periodoBipeAtencao) {
        tone(pinoBuzzer, tomAtencao, duracaoBipeAtencao);
        ultimoInicio = t;
        bipesNaRajada++;
      }
    } else if (t - ultimoInicio >= pausaRajada) {
      bipesNaRajada = 0;
    }
  } else if (estado == 2) {
    // crítico: um bipe a cada "cicloCritico"
    if (t - ultimoInicio >= cicloCritico) {
      tone(pinoBuzzer, tomCritico, duracaoBipeCritico);
      ultimoInicio = t;
    }
  }
}

void atualizarSistema() 
{
  float temperatura = lerTemperatura();
  const char* texto;

  digitalWrite(ledVerde, LOW);
  digitalWrite(ledAmarelo, LOW);
  digitalWrite(ledVermelho, LOW);

  if (temperatura < limiteAtencao) {
    estado = 0;
    digitalWrite(ledVerde, HIGH);
    texto = "NORMAL ";
  } else if (temperatura <= limiteCritico) {
    estado = 1;
    digitalWrite(ledAmarelo, HIGH);
    texto = "ATENCAO";
  } else {
    estado = 2;
    digitalWrite(ledVermelho, HIGH);
    texto = "CRITICO";
  }

  // LCD e Serial são lentos: só atualiza se a temperatura (1 casa decimal) ou o estado mudou
  int valorAtual = (int)(temperatura * 10);
  if (valorAtual != ultimoValorMostrado || estado != ultimoEstadoMostrado) {
    mostrarNoLcd(temperatura, texto);

    Serial.print(texto);
    Serial.print(" - Temperatura: ");
    Serial.print(temperatura);
    Serial.println(" C");

    ultimoValorMostrado = valorAtual;
    ultimoEstadoMostrado = estado;
  }
}


void loop() {
  if (millis() - ultimaLeitura >= intervaloLeitura) {
    ultimaLeitura = millis();
    atualizarSistema();
  }
  tocarAlarme();  // roda toda hora, para os bipes saírem no ritmo certo
}
