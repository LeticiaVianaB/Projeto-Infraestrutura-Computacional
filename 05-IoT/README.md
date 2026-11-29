# 05 — Internet das Coisas
 
Esta pasta traz o protótipo de monitoramento de temperatura da sala de servidores da matriz, criado no Tinkercad. O superaquecimento dessa sala pode derrubar sites e e-mails de clientes, por isso ela é o ambiente mais crítico da empresa.
 
## Como funciona
 
O sensor TMP36 mede a temperatura e o Arduino a exibe em um display LCD 16x2:
 
- a **primeira linha** mostra o valor em °C;
- a **segunda linha** mostra o estado do ambiente (`NORMAL`, `ATENCAO` ou `CRITICO`).
Os LEDs repetem o estado, e o buzzer emite um alerta sonoro diferente para cada nível de alerta.
 
## Estados do sistema
 
| Estado | Temperatura | LED | Mensagem no LCD | Buzzer | Ação sugerida |
|---|---|---|---|---|---|
| Normal | abaixo de 29 °C | Verde | NORMAL | Silêncio | Nenhuma |
| Atenção | de 29 °C até 32 °C | Amarelo | ATENCAO | Bipe curto (0,05 s) a cada cerca de 1,2 s | Conferir o ar-condicionado e a circulação de ar |
| Crítico | acima de 32 °C | Vermelho | CRITICO | Bipes rápidos e repetidos (0,2 s a cada 0,3 s) | Acionar o plantão da infraestrutura |
 
## Componentes
 
- Arduino Uno
- Protoboard
- Sensor de temperatura TMP36
- Display LCD 16x2 com interface I2C
- 3 LEDs (verde, amarelo e vermelho), cada um com seu resistor
- Buzzer piezoelétrico
## Ligações no Arduino Uno
 
| Componente | Ligação |
|---|---|
| Sensor TMP36 | Alimentação em 5V e GND, saída no pino A0 |
| LCD 16x2 I2C | SDA no pino A4, SCL no pino A5, VCC em 5V e GND |
| LED verde, amarelo e vermelho | Pinos 2, 3 e 4, cada um com seu resistor, e GND |
| Buzzer piezoelétrico | Terminal positivo no pino 8 e terminal negativo no GND |
 
![Circuito montado no Tinkercad](capturas/circuito.png)
 
## Código
 
O código está em [codigo.ino](codigo.ino). Ele usa a biblioteca `Adafruit_LiquidCrystal` para o display. Os limites de temperatura (29 °C para atenção e 32 °C para crítico) e os padrões do buzzer ficam em constantes no início do arquivo, e podem ser ajustados sem mexer na lógica.
 
## Testes
 
Foram documentados três casos de teste: normal, atenção e crítico. Cada caso registra a temperatura aplicada, o comportamento esperado (LED, LCD e buzzer), o resultado observado e uma captura de tela. O registro completo está em [testes.md](testes.md), e as capturas estão na pasta [capturas](capturas/).
 
| Caso | Temperatura aplicada | Leitura no LCD | Resultado |
|---|---|---|---|
| Normal | 25 °C | 24,7 °C | LCD NORMAL, LED verde, sem bipe |
| Atenção | 31 °C | 31,1 °C | LCD ATENCAO, LED amarelo, bipe curto espaçado |
| Crítico | 36 °C | 35,9 °C | LCD CRITICO, LED vermelho, bipes rápidos repetidos |
 
No Tinkercad, a temperatura do sensor TMP36 é alterada manualmente, pelo controle do próprio componente, durante os testes, simulando o aquecimento e o resfriamento da sala.
 
## Como reproduzir
 
1. Abra o link do protótipo no Tinkercad, que está em [link-tinkercad.md](link-tinkercad.txt).
2. Clique em **Iniciar simulação**.
3. Clique no sensor TMP36 e arraste o controle de temperatura pelas três faixas.
4. Observe o LCD, os LEDs e o som do buzzer em cada faixa.
