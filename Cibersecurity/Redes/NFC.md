
# NFC — Near Field Communication

## 1. O que é NFC?

NFC (_Near Field Communication_) é uma tecnologia de comunicação sem fio de curtíssimo alcance que permite a troca de informações entre dispositivos próximos.

É utilizada em:

- Pagamentos por aproximação.
    
- Cartões de transporte público.
    
- Crachás de identificação.
    
- Controle de acesso.
    
- Etiquetas inteligentes.
    
- Automação residencial.
    
- Identificação de produtos.
    

O NFC pertence à área de **Redes de Computadores**, especificamente às tecnologias de comunicação sem fio.

## 2. Como funciona?

O NFC opera na frequência de **13,56 MHz**.

Diferentemente do Bluetooth, que utiliza ondas de rádio na faixa de 2,4 GHz, o NFC utiliza principalmente o princípio da indução eletromagnética para estabelecer comunicação em curta distância.

### Funcionamento básico

Imagine um smartphone com NFC e uma etiqueta NFC (Tag).

1. O smartphone ativa seu campo eletromagnético.
    
2. A antena da etiqueta NFC recebe esse campo.
    
3. A etiqueta passiva obtém energia por indução eletromagnética.
    
4. A etiqueta responde ao leitor.
    
5. O smartphone interpreta as informações recebidas.
    

### Inductive Coupling

O _Inductive Coupling_ (acoplamento indutivo) é o princípio físico que permite transferir energia e informações entre dispositivos próximos por meio de campos magnéticos.

Uma característica interessante é que etiquetas NFC passivas não precisam de bateria.

Elas utilizam a energia fornecida pelo campo eletromagnético do leitor.

## 3. Frequência e alcance

|Característica|NFC|
|---|---|
|Frequência|13,56 MHz|
|Alcance típico|Até aproximadamente 4 cm|
|Comunicação|Acoplamento indutivo|
|Consumo|Muito baixo em etiquetas passivas|
|Aplicação|Pagamentos e identificação|
|Velocidades comuns|106, 212 e 424 kbit/s|

O alcance depende das antenas, do hardware e das condições de funcionamento.

O alcance curto é uma característica do NFC, mas não representa uma garantia de segurança.

## 4. Modos de funcionamento

O NFC possui três modos principais:

### 4.1 Reader/Writer Mode

O dispositivo NFC atua como leitor ou gravador.

Exemplo:

- Ler uma etiqueta NFC.
    
- Obter informações de um produto.
    
- Abrir um endereço de internet.
    
- Gravar informações em uma etiqueta compatível.
    

### 4.2 Card Emulation Mode

O dispositivo NFC se comporta como um cartão inteligente.

Exemplo:

- Pagamentos por aproximação.
    
- Cartões de transporte.
    
- Sistemas de identificação.
    

No Android, esse modo pode utilizar mecanismos como Host Card Emulation (HCE) ou um Secure Element, dependendo da implementação.

### 4.3 Peer-to-Peer Mode

Dois dispositivos podem trocar informações diretamente.

Esse modo foi utilizado em aplicações de compartilhamento de informações entre dispositivos.

**Observação:** o Peer-to-Peer NFC não deve ser confundido com Bluetooth ou Wi-Fi Direct.

## 5. NFC ativo e passivo

Existem duas formas importantes de funcionamento:

### NFC passivo

- A etiqueta não precisa de bateria.
    
- Recebe energia do campo eletromagnético do leitor.
    
- Responde utilizando a modulação do campo recebido.
    

Exemplo: etiquetas NFC adesivas.

### NFC ativo

- O dispositivo possui alimentação própria.
    
- Pode gerar seu próprio campo eletromagnético.
    
- A comunicação ocorre por meio de campos gerados pelos dispositivos participantes.
    

Exemplo: comunicação entre dois dispositivos NFC ativos.

## 6. Arquitetura NFC

A arquitetura NFC envolve diferentes componentes de hardware e software.

|Componente|Responsabilidade|
|---|---|
|NFC Controller|Controlar as operações NFC|
|Antenna|Transmitir e receber campos eletromagnéticos|
|Firmware|Controlar funcionalidades internas do hardware|
|Driver|Permitir comunicação entre sistema operacional e controlador|
|NFC Stack|Implementar os protocolos de comunicação|
|Application|Utilizar as funcionalidades NFC|

### Antena NFC

A antena é responsável por gerar e receber os campos eletromagnéticos.

Diferentemente de antenas convencionais utilizadas em determinadas comunicações de rádio, as antenas NFC geralmente são bobinas.

### NFC Controller

É o componente responsável por controlar as operações de comunicação NFC.

Ele interage com o processador por interfaces de hardware como I²C ou SPI, dependendo da implementação.

## 7. NFC no Android

O Android oferece suporte a NFC por meio de APIs específicas.

Uma das principais é:

`android.nfc`

Ela permite que aplicativos interajam com funcionalidades NFC.

### Tecnologias relacionadas

- NFC Controller.
    
- NFC Firmware.
    
- Kernel Drivers.
    
- Android NFC Service.
    
- Android Framework.
    
- Aplicações.
    

### Host Card Emulation (HCE)

O HCE permite que o Android emule determinados cartões inteligentes utilizando o próprio processador e software do dispositivo.

Isso possibilita desenvolver aplicações que interagem com leitores compatíveis sem necessariamente depender de um Secure Element dedicado.

## 8. NFC no Linux

O Linux também possui ferramentas e bibliotecas para trabalhar com dispositivos NFC.

Projetos importantes:

- `libnfc`: biblioteca para comunicação com determinados dispositivos NFC.
    
- `nfc-tools`: conjunto de ferramentas relacionadas ao NFC.
    
- Drivers específicos: permitem a comunicação com controladores NFC.
    

### Aplicações possíveis

- Leitura de etiquetas NFC.
    
- Identificação de dispositivos.
    
- Desenvolvimento de leitores.
    
- Automação.
    
- Integração com sistemas embarcados.
    

## 9. Segurança NFC

NFC possui mecanismos e tecnologias que podem contribuir para a segurança da comunicação.

### Conceitos importantes

**Secure Element (SE)**

Componente seguro utilizado para armazenar e processar informações sensíveis.

**Tokenization**

Substituição de dados sensíveis por tokens, utilizada em sistemas de pagamento.

**Authentication**

Verificação da identidade ou legitimidade de um dispositivo ou aplicação.

**Encryption**

Criptografia utilizada para proteger informações.

### Riscos de segurança

- Clonagem de etiquetas NFC simples.
    
- Leitura não autorizada de etiquetas.
    
- Manipulação de informações.
    
- Vulnerabilidades em aplicações.
    
- Implementações inseguras de autenticação.
    
- Ataques de retransmissão (_Relay Attacks_).
    

**Importante:** a curta distância do NFC não impede ataques. A segurança depende dos protocolos, da aplicação e dos mecanismos de autenticação utilizados.

## 10. NFC vs Bluetooth vs Wi-Fi

|Característica|NFC|Bluetooth|Wi-Fi|
|---|---|---|---|
|Frequência|13,56 MHz|2,4 GHz|2,4/5/6 GHz|
|Alcance|Poucos centímetros|Geralmente alguns metros|Geralmente dezenas de metros|
|Consumo|Muito baixo em tags passivas|Baixo a moderado|Geralmente maior|
|Aplicação|Pagamentos e identificação|Periféricos|Redes locais e internet|
|Comunicação|Indutiva|Rádio|Rádio|

Cada tecnologia possui características próprias e resolve problemas diferentes.

## 11. Relação com Cybersecurity e Engenharia de Sistemas

O estudo do NFC conecta diferentes áreas:

- **Cybersecurity:** análise de vulnerabilidades e segurança de comunicação.
    
- **Redes:** protocolos e comunicação entre dispositivos.
    
- **Linux:** drivers, serviços e integração com hardware.
    
- **Android:** APIs, serviços e controladores NFC.
    
- **Sistemas embarcados:** integração entre processadores e periféricos.
    
- **Hardware:** antenas, circuitos e comunicação por indução eletromagnética.
    

## 12. Trilha de estudos

- Fundamentos de redes de computadores.
    
- Comunicação sem fio.
    
- Fundamentos de radiofrequência.
    
- Indução eletromagnética.
    
- Frequência e comprimento de onda.
    
- Arquitetura NFC.
    
- NFC ativo e passivo.
    
- Modos Reader/Writer, Card Emulation e Peer-to-Peer.
    
- NFC Controller.
    
- Drivers Linux.
    
- Android NFC API.
    
- Host Card Emulation.
    
- Segurança NFC.
    

## 13. Referências

- [NFC Forum — Organização oficial](https://nfc-forum.org/)
    
- [Android Developers — NFC](https://developer.android.com/develop/connectivity/nfc)
    
- [NFC Tools — Projetos e ferramentas](https://github.com/nfc-tools)
    
- [NXP Semiconductors](https://www.nxp.com/)
    
- [Linux Kernel Documentation](https://docs.kernel.org/)
    

---

**Objetivo de aprendizagem:** compreender o funcionamento do NFC desde os princípios físicos de indução eletromagnética até sua implementação em hardware, Linux, Android e aplicações de segurança.