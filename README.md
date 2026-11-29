# Projeto de Infraestrutura Computacional — HostTarget
 
Projeto da disciplina de Infraestrutura Computacional (Ciência da Computação, 2026).
 
## A empresa
 
A HostTarget é uma empresa fictícia de tecnologia voltada à hospedagem de sites, ao registro de domínios, ao e-mail profissional, a servidores VPS, a backup e a outros serviços em nuvem para pequenos e médios negócios.
 
O cenário tem uma matriz em Campinas e duas filiais regionais, em Belo Horizonte e em Salvador, com 50 funcionários. A matriz reúne a diretoria, a administração, o data center e o time de infraestrutura; as filiais cuidam do suporte técnico, das vendas e do contato com os clientes.
 
**Objetivo do projeto:** assegurar que os serviços entregues aos clientes (sites, e-mails, VPS e backups) permaneçam disponíveis com alto nível de confiabilidade, e que as equipes internas trabalhem com segurança e tenham comunicação estável entre as unidades.
 
## O projeto em números
 
| Item | Resumo |
|---|---|
| Funcionários | 50 (matriz: 30, Belo Horizonte: 10, Salvador: 10) |
| Computadores | 36 desktops, 8 notebooks e 1 servidor principal |
| Redes | 6 redes separadas por VLAN, com VPN site-to-site entre as unidades |
| IoT | Monitoramento de temperatura da sala de servidores com Arduino Uno |
| Investimento estimado no primeiro ano | R$ 484.820 (equipamentos, licenças e rede) |
 
Os valores de custo são de referência e devem ser atualizados antes de uma implantação real.
 
## Mapa das pastas
 
| Pasta | O que tem |
|---|---|
| [01-Empresa](01-Empresa/) | Empresa, organograma e tabela-mestra |
| [02-Arquitetura](02-Arquitetura/) | Perfis de computador, compatibilidade, servidor e orçamento |
| [03-Sistemas-Operacionais](03-Sistemas-Operacionais/) | Sistemas, serviços, permissões, backup e licenças |
| [04-Redes](04-Redes/) | Plano de IPs e VLANs, topologia, plantas, inventário e orçamento |
| [05-IoT](05-IoT/) | Código Arduino, circuito, testes e link do Tinkercad |
| [07-Referencias](07-Referencias/fontes-consultadas.md) | Fontes consultadas |
 
 
## Como navegar
 
Cada pasta tem um `README.md` que explica o conteúdo e como ele se liga às outras partes. A ordem sugerida de leitura é a das pastas: da empresa (01) até o protótipo de IoT (05) e as referências (07).
 
Os arquivos editáveis (planilhas, `.ino` e arquivos de origem dos desenhos) ficam junto das versões exportadas (imagens e PDFs).
 
## Ferramentas usadas
 
- Cisco Packet Tracer, para a topologia de rede.
- Tinkercad Circuits e Arduino (C++), para o protótipo de IoT.
- Planilhas (Google Planilhas), para orçamentos, inventários e planos.
- Draw.io, para auxílio em descrições e anotações de plantas e topologia.
- Google Gemini, para formatação de texto e consulta de links.
- Markdown, para a documentação do repositório.
- Word, para documentação do projeto.

### **Última atualização:** 29/11/2026

## Links
 
- Protótipo no Tinkercad: ver [05-IoT/link-tinkercad.txt](05-IoT/link-tinkercad.txt)
- Vídeo final: (adicionar o link do vídeo)
## Observação
 
Este é um projeto acadêmico. A empresa, os valores e os prazos são fictícios ou de referência.
