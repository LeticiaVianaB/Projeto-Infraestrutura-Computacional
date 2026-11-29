# 03 — Sistemas Operacionais
 
Esta pasta descreve os sistemas operacionais da HostTarget, os serviços do servidor principal, as permissões de acesso, o plano de backup e o custo das licenças de software.
 
## Sistemas por equipamento
 
Os computadores rodam sistemas compatíveis com o ERP, os aplicativos de escritório, a telefonia IP e os periféricos.
 
| Equipamento | Sistema |
|---|---|
| Estações administrativas | Windows 11 Pro |
| Estações de atendimento | Windows 11 Pro |
| Notebooks da equipe técnica | Ubuntu (Linux), com acesso por SSH aos ambientes de teste |
| Servidor principal | Linux ou Windows Server, de acordo com o serviço |
 
Para o cálculo de custos, considerou-se o servidor principal com Windows Server.

## Configuração das máquinas (valores de referência, exemplo):

Configuração de referência das máquinas por perfil: administrativo (13 desktops), atendimento (23 desktops), especializado (8 notebooks com Ubuntu) e o servidor principal em RAID, com Windows Server.
 
| Item | Administrativo (13) | Atendimento (23) | Especializado (8) | Servidor principal (1) |
|---|---|---|---|---|
| Equipamento | Desktop | Desktop | Notebook 15,6" | Servidor rack |
| Processador | Core i5 ou Ryzen 5 | Core i3 ou Ryzen 5 | Core i7 ou Ryzen 7 (8 núcleos) | 2 × Xeon Silver (8 núcleos cada) |
| Memória | 16 GB | 16 GB | 32 GB | 64 GB ECC |
| Armazenamento | SSD NVMe 512 GB | SSD NVMe 512 GB | SSD NVMe 1 TB | RAID 1 (2 SSD de 480 GB) + RAID 10 (4 HDD de 2 TB) |
| Rede | Gigabit Ethernet | Gigabit Ethernet | Wi-Fi 6 e RJ-45 | 4 portas Gigabit |
| Sistema | Windows 11 Pro | Windows 11 Pro | Ubuntu 24.04 LTS | Windows Server |
| Uso | ERP, Microsoft 365, cobrança, vídeo | Chamados, chat, telefonia IP, painel de hospedagem | Máquinas virtuais, Docker, SSH, VPN | Usuários, DNS, arquivos, chamados e backup |

## Serviços do servidor principal
 
- Autenticação e diretório de usuários
- DNS interno
- Arquivos
- Sistema de chamados
- Backup
## Permissões e acesso
 
- O acesso é organizado em grupos por local e por departamento (por exemplo, Suporte, Infra-CPQ e Financeiro).
- Usuários comuns não recebem privilégios administrativos.
- Somente a equipe de infraestrutura acessa os painéis dos servidores de hospedagem, sempre com autenticação em dois fatores.
## Manutenção, segurança e backup
 
O plano prevê:
 
- atualizações periódicas;
- antivírus;
- registros (logs);
- backup e restauração.
## Licenças de software
 
Valores de referência (exemplo). O servidor principal usa Windows Server (diretório de usuários), com licenças de acesso (CAL) para os 50 funcionários. O ERP é licenciado para os usuários do perfil administrativo, e o sistema de chamados e a telefonia IP, para os usuários de atendimento.
 
| Item | Quantidade | Valor unitário | Tipo | Total |
|---|---|---|---|---|
| Windows 11 Pro (estações) | 36 | R$ 1.000 | Perpétua | R$ 36.000 |
| Windows Server (servidor principal) | 1 | R$ 6.500 | Perpétua | R$ 6.500 |
| Licença de acesso (CAL) do Windows Server | 50 | R$ 280 | Perpétua | R$ 14.000 |
| Ubuntu (notebooks da equipe técnica) | 8 | R$ 0 | Gratuita | R$ 0 |
| Microsoft 365 (escritório e videoconferência) | 50 | R$ 840 por ano | Anual | R$ 42.000 |
| Antivírus corporativo (estações e servidor) | 45 | R$ 150 por ano | Anual | R$ 6.750 |
| ERP (usuários administrativos) | 13 | R$ 1.500 por ano | Anual | R$ 19.500 |
| Sistema de chamados (usuários de atendimento) | 23 | R$ 900 por ano | Anual | R$ 20.700 |
| Telefonia IP (ramais de atendimento) | 23 | R$ 600 por ano | Anual | R$ 13.800 |
| Software de backup | 1 | R$ 4.500 por ano | Anual | R$ 4.500 |
| Assinatura de segurança dos roteadores com firewall | 3 | R$ 1.800 por ano | Anual | R$ 5.400 |
| **Total do primeiro ano** | | | | **R$ 169.150** |
 
As licenças perpétuas somam R$ 56.500, pagas uma única vez, e as assinaturas anuais somam R$ 112.650 por ano. Nos anos seguintes, o custo recorrente é apenas o das assinaturas.
 
## Resumo geral do investimento no primeiro ano
 
Valores de referência (exemplo).
 
| Categoria | Valor |
|---|---|
| Equipamentos ([02-Arquitetura](../02-Arquitetura/)) | R$ 266.650 |
| Licenças de software (esta pasta) | R$ 169.150 |
| Rede ([04-Redes](../04-Redes/)) | R$ 49.020 |
| **Total** | **R$ 484.820** |
 
O total não inclui a mensalidade dos links de internet.
