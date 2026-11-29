# 02 — Arquitetura de Computadores
 
Esta pasta define os computadores da HostTarget, a compatibilidade com os sistemas e aplicações, o servidor principal e o orçamento dos equipamentos.
 
## Perfis de computador
 
Foram estabelecidos três perfis, calculados a partir dos postos de trabalho da matriz e das filiais.
 
| Perfil | Quantidade | Tipo | Onde |
|---|---|---|---|
| Administrativo | 13 | Desktop | Matriz |
| Atendimento | 23 | Desktop | Matriz e filiais |
| Especializado | 8 | Notebook | Equipes de infraestrutura e desenvolvimento |
| Servidor principal | 1 | Servidor rack | Sala de servidores da matriz |
 
**Total:** 36 desktops, 8 notebooks e 1 servidor principal. Os outros 6 funcionários (coordenação de campo e plantão) utilizam equipamentos compartilhados.
 
## Servidor principal
 
O servidor principal interno foi dimensionado para:
 
- diretório de usuários;
- DNS interno;
- armazenamento de arquivos;
- sistema de chamados;
- rotinas de backup.
Ele usa armazenamento redundante (RAID) e nobreak. Os servidores que hospedam os sites dos clientes ficam em racks no data center da matriz e são tratados como uma infraestrutura separada neste projeto.
 
## Orçamento dos equipamentos
 
Valores de referência (exemplo). O orçamento contempla computadores, monitores, headsets para o atendimento, servidores, periféricos e proteção elétrica. As licenças de software estão em [03-Sistemas-Operacionais](../03-Sistemas-Operacionais/) e o orçamento da rede está em [04-Redes](../04-Redes/).
 
| Item | Quantidade | Valor unitário | Total |
|---|---|---|---|
| Desktop administrativo | 13 | R$ 3.500 | R$ 45.500 |
| Desktop de atendimento | 23 | R$ 3.000 | R$ 69.000 |
| Notebook especializado | 8 | R$ 7.500 | R$ 60.000 |
| Monitor | 36 | R$ 800 | R$ 28.800 |
| Headset para o atendimento | 23 | R$ 250 | R$ 5.750 |
| Kit teclado e mouse | 44 | R$ 150 | R$ 6.600 |
| Servidor rack principal | 1 | R$ 45.000 | R$ 45.000 |
| Nobreak do servidor | 1 | R$ 6.000 | R$ 6.000 |
| **Total** | | | **R$ 266.650** |
 
