# Laboratório de Redes — EndeavourOS + postmarketOS

Tags: #redes #linux #cybersecurity #postmarketOS #laboratorio

## 1. Objetivo do laboratório

Utilizar meu computador com EndeavourOS e um modem USB 4G com postmarketOS para estudar:

- Fundamentos de redes.
    
- Administração de sistemas Linux.
    
- TCP/IP e UDP.
    
- SSH e acesso remoto.
    
- DNS e DHCP.
    
- Roteamento e NAT.
    
- Firewall.
    
- Monitoramento de serviços.
    
- Hospedagem de servidores HTTP.
    

O objetivo é aprender conceitos de redes aplicando-os em equipamentos reais.

---

## 2. Fundamentos de redes

### Ethernet

Ethernet é uma família de tecnologias de comunicação em redes cabeadas, padronizada pelo IEEE 802.3.

Características:

- Utiliza cabos de rede.
    
- Transmite quadros Ethernet.
    
- Identifica dispositivos por endereços MAC.
    
- Geralmente oferece baixa latência e estabilidade.
    

Padrões importantes:

- IEEE 802.3u: Fast Ethernet (100 Mbps).
    
- Gigabit Ethernet: 1 Gbps.
    
- 10 Gigabit Ethernet: 10 Gbps.
    
- IEEE 802.3af: PoE (alimentação elétrica pelo cabo Ethernet).
    
- IEEE 802.3ac: extensão relacionada a VLAN tagging.
    

### Wi-Fi

Wi-Fi é uma tecnologia de comunicação sem fio baseada na família IEEE 802.11.

Características:

- Utiliza ondas de rádio.
    
- Permite conectar dispositivos sem cabos.
    
- Depende de um ponto de acesso (Access Point).
    
- Pode utilizar WPA2 ou WPA3 para proteção da rede.
    

### Categorias de cabos

|Categoria|Capacidade típica|
|---|---|
|Cat5e|1 Gbps até 100 m|
|Cat6|1 Gbps até 100 m; 10 Gbps em distâncias menores|
|Cat6a|10 Gbps até 100 m|

### Cabo crossover

Tradicionalmente utilizado para conectar dispositivos semelhantes diretamente. Equipamentos modernos frequentemente possuem Auto-MDI/MDIX, eliminando a necessidade de crossover manual.

---

## 3. Equipamentos de rede

### Modem / ONT

Faz a interface entre a conexão do provedor e a rede do usuário.

- Modem: utilizado em determinadas tecnologias de acesso.
    
- ONT: equipamento que termina a conexão de fibra óptica.
    

### Roteador

Conecta redes diferentes e encaminha pacotes IP.

Pode oferecer:

- NAT.
    
- DHCP.
    
- Firewall.
    
- Roteamento.
    

### Switch

Conecta dispositivos dentro de uma rede local.

Utiliza endereços MAC para encaminhar quadros Ethernet.

### Access Point

Permite que dispositivos Wi-Fi se conectem a uma rede local.

Um roteador doméstico frequentemente reúne roteador, switch e Access Point no mesmo equipamento.

---

## 4. TCP e UDP

São protocolos da camada de transporte.

|TCP|UDP|
|---|---|
|Orientado à conexão|Sem conexão|
|Controle de entrega|Não garante entrega|
|Mantém ordenação dos dados|Não garante ordenação|
|Controle de congestionamento|Menor complexidade|

Exemplos:

- TCP: SSH, HTTPS.
    
- UDP: DNS, jogos online e chamadas em tempo real.
    

---

## 5. Ambiente utilizado

### Computador principal

Sistema: EndeavourOS (Arch Linux)

Interface de rede:  
`enp0s26u1u5`

Endereço IPv4:  
`172.16.42.2/24`

Gateway padrão:  
`172.16.42.1`

Outra interface:  
`virbr0`

Endereço:  
`192.168.122.1/24`

A interface `virbr0` é uma bridge virtual associada ao libvirt.

### Modem USB 4G

Sistema: postmarketOS v25.12  
Distribuição base: Alpine Linux  
Arquitetura: aarch64  
Kernel: Linux 6.12.1-msm8916  
Processador: Qualcomm MSM8916  
Memória RAM: aproximadamente 462 MiB  
Armazenamento: aproximadamente 2,94 GiB

Interfaces:

|Interface|Endereço|Função|
|---|---|---|
|usb0|172.16.42.1/16|Conexão USB com o PC|
|wlan0|192.168.100.216/24|Conexão Wi-Fi do modem|
|lo|127.0.0.1|Loopback|

Gateway padrão do modem:  
`192.168.100.1`

---

## 6. Topologia atual

```
       Rede Wi-Fi / Internet
                |
          192.168.100.1
                |
             wlan0
                |
       +----------------+
       | Modem 4G USB   |
       | postmarketOS   |
       | 172.16.42.1    |
       +----------------+
                |
             usb0
                |
          USB Tethering
                |
       +----------------+
       | EndeavourOS    |
       | 172.16.42.2    |
       +----------------+
```

Observações:

- O computador acessa o modem via SSH.
    
- O modem possui uma interface Wi-Fi ativa.
    
- O computador utiliza `172.16.42.1` como gateway padrão.
    
- O modem utiliza `192.168.100.1` como gateway padrão.
    
- O encaminhamento/NAT do tráfego do computador ainda precisa ser verificado.
    

---

## 7. Comandos importantes no Linux

### Identificar interfaces e endereços

```
ip addr
```

Mostra:

- Interfaces de rede.
    
- Endereços IPv4 e IPv6.
    
- Estado das interfaces.
    
- Endereços MAC.
    

### Consultar rotas

```
ip route
```

Mostra:

- Gateway padrão.
    
- Redes diretamente conectadas.
    
- Interfaces utilizadas para alcançar destinos.
    

### Ver portas abertas

```
sudo ss -tulnp
```

Opções:

|Opção|Significado|
|---|---|
|-t|TCP|
|-u|UDP|
|-l|LISTEN|
|-n|Não resolver nomes|
|-p|Mostrar processos|

No postmarketOS, `ss` não estava instalado. Utilizamos:

```
netstat -tuln
```

### Ver processos

```
ps
```

Filtrar processos SSH:

```
ps | grep ssh
```

### Testar conectividade

```
ping -c 4 192.168.100.1
ping -c 4 1.1.1.1
```

### Testar DNS

```
nslookup google.com
```

### Conectar por SSH

```
ssh eric@172.16.42.1
```

---

## 8. Diagnóstico realizado

### No EndeavourOS

Encontramos:

- UDP 5353: mDNS.
    
- UDP 53 em `192.168.122.1`: DNS associado à rede virtual do libvirt.
    
- UDP 67 em `virbr0`: serviço DHCP associado à rede virtual.
    
- TCP 11987 em localhost: serviço CoolerControl.
    

O serviço TCP 11987 estava escutando apenas em:

```
127.0.0.1:11987
[::1]:11987
```

Isso significa que ele aceita conexões locais, não diretamente de outros dispositivos da rede.

### No postmarketOS

Encontramos:

```
TCP 0.0.0.0:22 LISTEN
TCP :::22 LISTEN
```

Isso indica que o SSH escuta em todas as interfaces IPv4 e IPv6.

Também encontramos:

```
TCP 127.0.0.1:53 LISTEN
UDP 127.0.0.1:53
UDP 0.0.0.0:67
```

Interpretação:

- Porta 22: SSH.
    
- Porta 53: serviço DNS local.
    
- Porta 67: provável serviço DHCP.
    
- Porta 546: cliente DHCPv6.
    

Importante: uma porta escutando em todas as interfaces não significa automaticamente que está acessível pela internet. Firewall e roteamento também influenciam.

### Testes de conectividade

Resultado:

|Teste|Resultado|
|---|---|
|Ping 192.168.100.1|0% de perda|
|Ping 1.1.1.1|0% de perda|
|nslookup google.com|Sucesso|

O DNS respondeu através de:

```
127.0.0.1
```

Isso indica que existe um serviço DNS local respondendo às consultas.

Ainda precisamos identificar qual processo fornece esse serviço.

---

## 9. Conceitos importantes aprendidos

### Loopback

`127.0.0.1` representa o próprio dispositivo.

### 0.0.0.0

Em um endereço de escuta, significa todas as interfaces IPv4 disponíveis.

### ::

Representa todas as interfaces IPv6 quando utilizado como endereço de escuta.

### LISTEN

Indica que um serviço TCP está aguardando conexões.

### UNCONN

Indica um socket UDP sem uma conexão específica estabelecida.

### Gateway padrão

É o caminho utilizado quando o dispositivo precisa alcançar uma rede que não está diretamente conectada.

### DNS

Converte nomes de domínio em endereços IP.

### DHCP

Distribui automaticamente configurações de rede, como endereços IP, gateway e DNS.

### NAT

Permite que dispositivos de uma rede privada compartilhem um endereço IP de outra rede.

---

## 10. Segurança e firewall

O laboratório deve seguir o princípio do menor privilégio.

Medidas planejadas:

- Restringir acesso SSH às interfaces necessárias.
    
- Preferir autenticação SSH por chave.
    
- Evitar exposição desnecessária de serviços.
    
- Utilizar WPA2 ou WPA3.
    
- Não criar redirecionamentos de portas sem necessidade.
    
- Configurar regras de firewall.
    
- Manter o sistema atualizado.
    

Três conceitos importantes:

|Cadeia|Função|
|---|---|
|INPUT|Controla tráfego destinado ao próprio modem|
|OUTPUT|Controla tráfego iniciado pelo modem|
|FORWARD|Controla tráfego encaminhado através do modem|

Ferramentas que podem ser estudadas:

- nftables.
    
- iptables.
    
- OpenRC.
    
- SSH.
    

---

## 11. Projetos futuros

### Projeto A — Servidor HTTP

Hospedar uma página simples no postmarketOS.

Possíveis informações:

- Nome do dispositivo.
    
- Tempo de atividade (uptime).
    
- Memória RAM disponível.
    
- Espaço em disco.
    
- Interfaces de rede.
    
- Endereços IP.
    
- Estado dos serviços.
    

Endereço pretendido na rede USB:

`http://172.16.42.1:8080`

### Projeto B — Monitoramento Linux

Criar um dashboard para acompanhar:

- Serviços ativos.
    
- Portas abertas.
    
- Conexões de rede.
    
- Uso de memória.
    
- Armazenamento.
    
- Estado do SSH.
    

### Projeto C — Firewall

Configurar regras de segurança no postmarketOS, começando por compreender INPUT, OUTPUT e FORWARD.

### Projeto D — Diagnóstico de rede

Verificar se o computador realmente consegue acessar a internet através do modem.

Testes planejados no EndeavourOS:

```
ping -c 4 1.1.1.1
curl -I https://example.com
```

---

## 12. Próximos estudos

Ordem recomendada:

1. Modelo TCP/IP e modelo OSI.
    
2. IPv4 e IPv6.
    
3. Máscaras de rede e CIDR.
    
4. Subnetting.
    
5. Portas e sockets.
    
6. TCP e UDP.
    
7. DNS e DHCP.
    
8. Roteamento.
    
9. NAT.
    
10. Firewall com nftables.
    
11. HTTP e HTTPS.
    
12. Monitoramento de serviços Linux.
    

---

## 13. Observações sobre o hardware

O modem possui recursos limitados:

- Aproximadamente 462 MiB de RAM.
    
- Aproximadamente 2,94 GiB de armazenamento.
    

Por isso, priorizar:

- Serviços leves.
    
- Poucas dependências.
    
- Ferramentas já disponíveis no Alpine.
    
- Monitoramento de consumo.
    
- Evitar instalações desnecessárias.
    

**Objetivo final:** transformar o modem USB em um pequeno laboratório Linux de redes e segurança defensiva, sem comprometer sua função principal de fornecer internet ao computador.