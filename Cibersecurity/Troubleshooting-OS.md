# 🛠️ Troubleshooting de Sistemas Operacionais (Metodologia e Erros)

**Tags:** #suporte #SOC #embarcados #linux #windows #troubleshooting
**Status:** 70% Conhecido (Foco nos 30% que faltam)

## 🧠 O Conceito Central (A mentalidade do SOC)
O troubleshooting não é "tentativa e erro", é um processo investigativo. No SOC, chamamos isso de **Incident Response (Resposta a Incidentes)**. A lógica é a mesma: Identificar -> Teorizar -> Testar -> Resolver -> Documentar.

> **Insight Pessoal (Windows vs Linux):** 
> A **BSOD (Tela Azul)** no Windows é o equivalente ao **Kernel Panic** no Linux. O usuário de Windows teme a tela azul; o usuário de Linux teme ligar o PC e cair no prompt de comando (Initramfs/Emergency Shell) em vez da tela de login. Ambos significam que o núcleo falhou criticamente.

---

## 📋 O Processo de 6 Passos (Metodologia)
  - O que pode ter causado? (Atualização falhou, malware, hardware morreu).
- [ ] **3. Testar a Teoria:**
  - *No Windows:* Logar com outro usuário, Safe Mode (Modo de Segurança), Verificar Logs de Eventos (Event Viewer).
- [ ] **4. Plano de Ação e Implementação:**
  - Se o teste rápido falhou, pesquisar em fóruns, manuais e com outros técnicos. Aplicar a solução.
- [ ] **5. Verificar e Prevenir:**
  - Reiniciar, testar a rede, ver se os logs pararam de acusar erro.
- [ ] **6. Documentar:**
  - Criar o relatório do que foi feito (Crucial para o SOC e para o Help Desk).

---

## 🚨 Catálogo de Erros e Soluções (Cheat Sheet)

### 🛑 Erros de Inicialização (Boot)
- **"Invalid Boot Disk" / "Não há sistema operacional":**
  - *Causa:* Pendrive/CD na bandeja ou ordem de boot errada na BIOS.
  - *Ação:* Remover mídia externa, checar ordem de boot.
- **"Inaccessible Boot Device":**
  - *Causa:* Driver novo instalado quebrou o controlador.
  - *Ação:* Usar "Última configuração válida" ou Safe Mode.
- **"BOOTMGR is missing" (Win 7/8/10) ou "Missing NTLDR" (Win XP):**
  - *Causa:* Arquivos de boot corrompidos ou apagados (MBR corrompido).
  - *Ação:* Restaurar via mídia de instalação (Console de Recuperação) usando `chkdsk /F /R`.

### 💥 Falhas Críticas (Hardware/Kernel)
- **BSOD (Tela Azul) / Kernel Panic:**
  - *Causa:* Driver incompatível, RAM com defeito, Fonte/Placa-mãe falhando.
  - *Ação:* Anotar o código STOP, substituir hardware defeituoso.
- **PC reiniciando em loop (sem mostrar a tela):**
  - *Ação:* Apertar F8 e escolher "Desativar reinicialização automática em caso de falha" (Windows) para ler o erro.

### 🔌 Serviços, Drivers e Programas
- **Programa não instala:**
  - *Causa:* Muita coisa aberta (falta de memória), instalador corrompido ou com vírus.
  - *Ação:* Fechar programas, baixar de novo, rodar em Modo de Compatibilidade.
- **Serviço falha ao iniciar:**
  - *Ação:* Verificar se está definido como "Automático" no `services.msc`.
- **Dispositivo não inicia:**
  - *Ação:* Verificar cabos, habilitar na BIOS, verificar conflitos no Gerenciador de Dispositivos.

---

## 🔗 Conexões com a Minha Carreira

*   **Para o SOC:** O passo 6 (Documentar) e o passo 3 (Ler Event Logs) são o pão de cada dia de um analista de SOC. A investigação de causa raiz é idêntica.
*   **Para Embarcados/Kernel:** Entender como o MBR (Master Boot Record) e os arquivos NTLDR/BOOTMGR funcionam é a base para entender como o GRUB (Linux) e os bootloaders de sistemas embarcados (U-Boot) operam no hardware real.