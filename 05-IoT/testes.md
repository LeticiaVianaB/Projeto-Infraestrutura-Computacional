# Testes do protótipo de IoT
 
Esta página documenta os testes do monitor de temperatura da sala de servidores da HostTarget, feitos no Tinkercad. Em cada caso, a temperatura do sensor TMP36 foi ajustada manualmente e o comportamento do sistema foi comparado com o esperado.
 
## Como os testes foram feitos
 
1. Abra o protótipo pelo link que está em [link-tinkercad.txt](link-tinkercad.txt).
2. Clique em **Iniciar simulação**.
3. Clique no sensor TMP36 e ajuste a temperatura para o valor do caso.
4. Observe o display LCD, os LEDs e o buzzer.
5. Registre o resultado e tire uma captura de tela.
No Tinkercad, a temperatura do sensor TMP36 é alterada manualmente, pelo controle do próprio componente, simulando o aquecimento e o resfriamento da sala.
 
## Comportamento esperado
 
| Caso | Temperatura | LED | Mensagem no LCD | Buzzer | Ação sugerida |
|---|---|---|---|---|---|
| Normal | abaixo de 29 °C | Verde | NORMAL | Silêncio | Nenhuma |
| Atenção | de 29 °C até 32 °C | Amarelo | ATENCAO | Bipe curto (0,05 s) a cada cerca de 1,2 s | Conferir o ar-condicionado e a circulação de ar |
| Crítico | acima de 32 °C | Vermelho | CRITICO | Bipes rápidos e repetidos (0,2 s a cada 0,3 s) | Acionar o plantão da infraestrutura |
 
O display mostra os estados sem acento (ATENCAO e CRITICO).
 
## Registro dos testes
 
### Caso 1 — Normal
 
- **Temperatura aplicada:** 25 °C
- **Leitura no LCD:** 24,7 °C
- **Resultado observado:** o display LCD mostra o estado NORMAL, o LED verde se mantém ligado e nenhum bipe é emitido.
- **Conforme o esperado:** sim.
![Teste do caso normal](capturas/teste-normal.png)
 
### Caso 2 — Atenção
 
- **Temperatura aplicada:** 31 °C
- **Leitura no LCD:** 31,1 °C
- **Resultado observado:** o display LCD mostra o estado ATENCAO, o LED amarelo se mantém ligado e um bipe curto toca de forma espaçada.
- **Conforme o esperado:** sim.
![Teste do caso atenção](capturas/teste-atencao.png)
 
### Caso 3 — Crítico
 
- **Temperatura aplicada:** 36 °C
- **Leitura no LCD:** 35,9 °C
- **Resultado observado:** o display LCD mostra o estado CRITICO, o LED vermelho se mantém ligado e vários bipes rápidos tocam repetidamente.
- **Conforme o esperado:** sim.
![Teste do caso crítico](capturas/teste-critico.png)
 
## Resumo dos resultados
 
| Caso | Temperatura aplicada | Leitura no LCD | LED | Mensagem no LCD | Buzzer | Resultado |
|---|---|---|---|---|---|---|
| Normal | 25 °C | 24,7 °C | Verde | NORMAL | Silêncio | Conforme o esperado |
| Atenção | 31 °C | 31,1 °C | Amarelo | ATENCAO | Bipe curto espaçado | Conforme o esperado |
| Crítico | 36 °C | 35,9 °C | Vermelho | CRITICO | Bipes rápidos repetidos | Conforme o esperado |
 
A pequena diferença entre a temperatura aplicada e a leitura do LCD vem da conversão da tensão do sensor em temperatura feita pelo Arduino, e não afeta o estado mostrado em nenhum dos casos.
 
## Conclusão dos testes
 
Nos três casos, o LCD, o LED e o buzzer reagiram de acordo com a faixa de temperatura aplicada. O estado exibido no display sempre coincidiu com o LED aceso, e o padrão sonoro permitiu distinguir o alerta de atenção do alerta crítico.
