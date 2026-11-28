Foi criado no Tinkercad um protótipo de monitoramento de temperatura para a sala de servidores da matriz, ambiente em que o superaquecimento pode derrubar sites e e-mails de clientes. O circuito usa Arduino Uno, protoboard, sensor de temperatura TMP36, display LCD 16x2 com interface I2C, três LEDs com resistores e um buzzer piezoelétrico. O sensor TMP36 mede a temperatura e o Arduino a exibe no LCD: a primeira linha mostra o valor em °C e a segunda mostra o estado do ambiente (NORMAL, ATENCAO ou CRITICO). Os LEDs repetem esse estado: normal (verde), atenção (amarelo) e situação crítica (vermelho). O buzzer emite um bipe curto e espaçado no estado de atenção e bipes mais longos e bem mais frequentes no estado crítico, o que permite distinguir os dois alertas pelo som. 

Ligações no Arduino Uno:


<img width="622" height="217" alt="image" src="https://github.com/user-attachments/assets/024a7a2f-a4e4-4664-99ac-5136b640f5ec" />


Circuito montado no Tinkercad:


<img width="1042" height="721" alt="image" src="https://github.com/user-attachments/assets/fba12e4c-38c2-492c-a5bf-04950bcb3202" />


Foram documentados três casos de teste: normal, atenção e crítico. Cada caso registra a temperatura aplicada, o comportamento esperado (LED, LCD e buzzer), o resultado observado e uma captura de tela. Observação: no Tinkercad, a temperatura do sensor TMP36 é alterada manualmente, pelo controle do próprio componente, durante os testes, simulando o aquecimento e o resfriamento da sala.

Casos de teste:

<img width="1112" height="335" alt="image" src="https://github.com/user-attachments/assets/712b73f9-00aa-43f7-aaa2-9b2bd6699610" />





Link Tinckercad:
https://www.tinkercad.com/things/curKcDW02ND-copy-of-esquema-de-circuito/editel?returnTo=https%3A%2F%2Fwww.tinkercad.com%2Fthings%2FcurKcDW02ND-copy-of-esquema-de-circuito



