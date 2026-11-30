# 04 — Redes de Computadores
 
Esta pasta traz o projeto de rede que conecta a matriz em Campinas e as filiais de Belo Horizonte e Salvador.
 
## Visão geral
 
- Cada unidade tem uma planta com os pontos de rede.
- A topologia mostra roteadores, switches, pontos de acesso, servidores e as ligações entre eles, incluindo o link de internet redundante do data center. Ela foi desenhada no Packet Tracer e exportada como imagem, sem etapa de simulação.
- Foram criadas redes separadas para o uso corporativo, os servidores, os visitantes e a IoT.
- As filiais se conectam à matriz por VPN site-to-site (IPsec).
## Topologia
 
![Topologia da rede](imagens/topologia-geral.png)

### Arquivo editável da Topologia no Packet Tracer em `topologia-geral.pkt`
 
## Plantas
 
### Matriz – Campinas
 
![Planta da matriz em Campinas](imagens/planta-matriz-campinas.png)
 
### Filial – Belo Horizonte
 
![Planta da filial de Belo Horizonte](imagens/planta-filial-belo-horizonte.png)
 
### Filial – Salvador
 
![Planta da filial de Salvador](imagens/planta-filial-salvador.png)
 
## Plano de endereçamento
 
Resumo do plano (exemplo). O detalhamento está em `enderecamentos-e-orcamento.xlsx`.
 
| Rede | VLAN | Faixa IPv4 | Uso |
|---|---|---|---|
| Corporativa | 10 | 172.16.10.0/24 | Estações da matriz |
| Servidores | 20 | 172.16.20.0/24 | Servidor principal e backup |
| Visitantes | 30 | 172.16.30.0/24 | Wi-Fi para visitantes |
| IoT | 40 | 172.16.40.0/24 | Sensor de temperatura, display e alarme da sala de servidores |
| Filial BH | 50 | 172.17.50.0/24 | Estações da filial |
| Filial SSA | 60 | 172.18.60.0/24 | Estações da filial |
 
## Wi-Fi
 
A rede sem fio terá dois nomes (SSIDs):
 
- **HostTarget-Corp**, para os funcionários, ligada à VLAN 10 na matriz (e à VLAN da própria filial nas filiais) e protegida com WPA3;
- **HostTarget-Visitantes**, ligada à VLAN 30, isolada da rede interna e com acesso apenas à internet.
A matriz terá 3 pontos de acesso e cada filial terá 1.
 
## Cabeamento
 
Cabo UTP Cat6 até as estações, com 41 pontos de rede na matriz, 14 em Belo Horizonte e 14 em Salvador, somando 69 pontos (já incluindo pontos para impressoras, pontos de acesso e reserva para crescimento). Cada unidade terá um rack com patch panel.
 
## Equipamentos de rede
 
| Equipamento | Matriz | Filial BH | Filial SSA | Total |
|---|---|---|---|---|
| Roteador com firewall | 1 | 1 | 1 | 3 |
| Switch gerenciável de 24 portas | 2 | 1 | 1 | 4 |
| Ponto de acesso Wi-Fi | 3 | 1 | 1 | 5 |
| Link de internet | 2 (principal e redundante) | 1 | 1 | 4 |
| Rack com patch panel | 1 | 1 | 1 | 3 |
 
## Portas e serviços liberados
 
Todo o resto fica bloqueado por padrão.
 
| Porta | Protocolo | Uso | Quem acessa |
|---|---|---|---|
| 22 | TCP | SSH nos servidores e nos ambientes de teste | Equipe de infraestrutura |
| 53 | UDP e TCP | DNS interno | Todas as redes internas |
| 443 | TCP | Sistemas internos e painel de hospedagem (HTTPS) | Funcionários, com autenticação em dois fatores no painel |
| 500 e 4500 | UDP | VPN site-to-site (IPsec) | Roteadores das unidades |
| 5060 e 5061 | UDP e TCP | Telefonia IP (SIP) | Estações de atendimento |
 
## Orçamento da rede
 
Valores de referência (exemplo).
 
| Item | Quantidade | Valor unitário | Total |
|---|---|---|---|
| Roteador com firewall | 3 | R$ 4.500 | R$ 13.500 |
| Switch gerenciável de 24 portas | 4 | R$ 3.000 | R$ 12.000 |
| Ponto de acesso Wi-Fi | 5 | R$ 1.500 | R$ 7.500 |
| Cabeamento Cat6 (por ponto de rede) | 69 | R$ 180 | R$ 12.420 |
| Rack com patch panel | 3 | R$ 1.200 | R$ 3.600 |
| **Total** | | | **R$ 49.020** |
 
O orçamento não inclui a mensalidade dos links de internet.
 
## Etapas de implantação
 
| Etapa | O que é feito | Prazo |
|---|---|---|
| 1 | Levantamento, projeto e compra dos equipamentos | Semanas 1 a 3 |
| 2 | Cabeamento e racks da matriz | Semanas 4 e 5 |
| 3 | Servidor principal, rede, Wi-Fi e sensor da sala de servidores da matriz | Semanas 6 e 7 |
| 4 | Filiais e VPN site-to-site | Semanas 8 e 9 |
| 5 | Estações, usuários e permissões | Semanas 10 e 11 |
| 6 | Testes, backup e treinamento | Semana 12 |
