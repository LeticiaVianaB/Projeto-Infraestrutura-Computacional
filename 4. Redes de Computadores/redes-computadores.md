A rede cobre a matriz e as duas filiais do cenário escolhido. Cada unidade tem uma planta com os pontos de rede. A topologia mostra roteadores, switches, pontos de acesso, servidores e as ligações entre eles, incluindo o link de internet redundante do data center. Foram criadas redes separadas para o uso corporativo, os servidores, os visitantes e a IoT. As filiais se conectam à matriz por VPN site-to-site. O planejamento apresenta endereçamento IPv4, portas, Wi-Fi, cabeamento, equipamentos, orçamento e etapas de implantação. Resumo do plano de endereçamento (exemplo):  


<img width="629" height="244" alt="image" src="https://github.com/user-attachments/assets/d715066f-7fff-4ec7-8f1d-70266804d452" />

Wi-Fi: a rede sem fio terá dois nomes (SSIDs): HostTarget-Corp, para os funcionários, ligada à VLAN 10 na matriz (e à VLAN da própria filial nas filiais) e protegida com WPA3; e HostTarget-Visitantes, ligada à VLAN 30, isolada da rede interna e com acesso apenas à internet. A matriz terá 3 pontos de acesso e cada filial terá 1. Cabeamento: cabo UTP Cat6 até as estações, com 36 pontos de rede na matriz, 14 em Belo Horizonte e 14 em Salvador, somando 64 pontos (já incluindo pontos para impressoras, pontos de acesso e reserva para crescimento). Cada unidade terá um rack com patch panel. Equipamentos de rede:

<img width="676" height="211" alt="image" src="https://github.com/user-attachments/assets/9dc29934-ad02-4b2e-b7ed-2c7a62d4794c" />

Portas e serviços liberados (todo o resto fica bloqueado por padrão):

<img width="1121" height="532" alt="image" src="https://github.com/user-attachments/assets/a0752a8a-844b-42ae-ad6b-3bfd3fd6a3fd" />

Orçamento da rede (valores de referência, exemplo):

<img width="993" height="406" alt="image" src="https://github.com/user-attachments/assets/e7a1468b-86bd-4896-8772-9c8661f23770" />

Etapas de implantação:

<img width="950" height="445" alt="image" src="https://github.com/user-attachments/assets/3dd9c0a0-2145-4c84-8727-df111494ce6f" />

Figuras desta seção:

Topologia da rede:

<img width="995" height="472" alt="image" src="https://github.com/user-attachments/assets/57518fd0-186a-4785-9f4c-255bb6fce59c" />


Planta da matriz desenhada no Packet Tracer:

Planta das filiais desenhadas no Packet Tracer:







