# Duas perguntas que separam quem programa de quem só escreve código

Vou responder as duas com honestidade. A segunda é a mais importante — e a que quase ninguém ensina.

---

## Parte 1 — O que é aprender a programar

### A definição ingênua

Saber escrever código em uma linguagem.

### A definição real

**Saber resolver problemas usando código como ferramenta.**

A diferença:

| Saber escrever código | Saber programar |
|----------------------|-----------------|
| Conhece sintaxe | Entende o problema antes de codar |
| Escreve função que funciona | Escreve função que funciona **e** é legível |
| Resolve o que pediram | Questiona se era isso que devia ser feito |
| Trava quando dá erro | Investiga, testa hipóteses, resolve |
| Aprendeu Python | Aprendeu a aprender qualquer linguagem |
| Código que roda | Código que outra pessoa consegue manter |

**Programar é pensar.** A linguagem é só o meio. Quem sabe programar resolve problema em qualquer linguagem. Quem só sabe Python, trava quando precisa de C.

### Exemplo concreto

❌ **Quem só sabe codar:**
> "Preciso ler um log e contar IPs. Vou usar Python porque é o que sei."

✅ **Quem sabe programar:**
> "Preciso ler um log e contar IPs. Qual a melhor ferramenta? Se for grande, C ou Rust. Se for automação rápida, Python. Se for stream, talvez awk. Qual o contexto? Qual o custo de manutenção?"

A segunda pessoa escolhe a ferramenta. A primeira é escolhida pela ferramenta.

### O que realmente importa aprender

| Nível | O que você aprende |
|-------|-------------------|
| **Sintaxe** | Variáveis, loops, funções, condicionais |
| **Estruturas** | Arrays, structs, ponteiros, alocação |
| **Paradigmas** | Imperativo, orientado a objeto, funcional |
| **Ferramentas** | Git, debugger, build, testes |
| **Design** | Como estruturar código para durar |
| **Debugging** | Como investigar quando não funciona |
| **Leitura** | Como entender código dos outros |

**Aprender a programar é aprender a resolver problema.** O resto é consequência.

---

## Parte 2 — Como resolver um problema quando a documentação não ajuda

Essa é a pergunta que **define** um programador. Vou te dar o método que uso e que funciona.

### Passo 1 — Reformule o problema com suas palavras

Antes de procurar, **escreva o problema** em uma frase clara.

❌ **Ruim:** "Não funciona."
✅ **Bom:** "O `fopen` retorna NULL quando tento abrir o arquivo `/var/log/auth.log`, mesmo rodando como root."

**Por quê:** se você não consegue explicar o problema, não consegue resolvê-lo. E se for perguntar para alguém (ou para o Google), a formulação clara é metade da solução.

### Passo 2 — Isole o problema

**Reduza o código ao mínimo que reproduz o erro.**

Se o `authwatch` não funciona, não debugue o `authwatch` inteiro. Crie um arquivo `teste.c` com 10 linhas que fazem só a parte que falha.

```c
#include <stdio.h>

int main(void) {
    FILE *f = fopen("/var/log/auth.log", "r");
    if (f == NULL) {
        perror("fopen");
        return 1;
    }
    printf("Abriu!\n");
    fclose(f);
    return 0;
}
```

**Por quê:** 90% dos bugs estão em uma parte pequena do código. Isolar acelera a descoberta.

### Passo 3 — Leia a mensagem de erro (de verdade)

**Não ignore o erro.** Leia linha por linha.

```
authwatch.c:15:23: error: ‘strstr’ undeclared (first use in this function)
```

**O que diz:**
- Arquivo: `authwatch.c`
- Linha: 15
- Coluna: 23
- Erro: `strstr` não declarada
- Dica: primeiro uso nesta função

**O que fazer:** `strstr` está em `<string.h>`. Você esqueceu o `#include`.

**Regra:** a mensagem de erro **quase sempre** diz o que está errado. Leia antes de perguntar.

### Passo 4 — Use o debugger (não `printf`)

**`printf` é muleta.** Funciona, mas é lento e suja o código.

**Use `gdb`:**

```bash
gcc -g -Wall -Wextra -o authwatch authwatch.c
gdb ./authwatch
```

Dentro do `gdb`:
```
(gdb) break main
(gdb) run
(gdb) next
(gdb) print records[0]
(gdb) continue
```

**O que você vê:**
- Onde o programa para.
- O valor das variáveis.
- O caminho que o código tomou.

**Por quê:** o debugger mostra a **realidade** do que o programa faz, não o que você acha que ele faz.

### Passo 5 — Pesquise com a formulação certa

**Não pesquise "não funciona".** Pesquise o erro exato.

❌ **Ruim:** "C arquivo não abre"
✅ **Bom:** `"fopen returns NULL"` `"permission denied"` `"C linux"`
✅ **Melhor:** `fopen returns NULL linux permission denied`

**Onde pesquisar (na ordem):**

| Fonte | Quando usar |
|-------|-------------|
| **`man` pages** | Sempre. `man fopen`, `man strstr` |
| **Documentação oficial** | Sempre. `cppreference.com` para C |
| **Stack Overflow** | Erros específicos com mensagem |
| **GitHub Issues** | Problema em biblioteca específica |
| **Fóruns especializados** | Problema conceitual |

**Dica:** copie a mensagem de erro exata no Google, entre aspas. Isso filtra respostas genéricas.

### Passo 6 — Leia o código-fonte da biblioteca (quando possível)

Se você usa uma biblioteca open source e ela não funciona como esperado, **leia o código dela.**

```bash
# Exemplo: onde está a implementação de strstr?
grep -r "strstr" /usr/include/
# ou
apt source glibc  # baixa o código da libc
```

**Por quê:** a documentação pode estar incompleta ou errada. O código é a verdade.

**Isso é o que separa júnior de pleno:** júnior confia na documentação. Pleno lê o código.

### Passo 7 — Teste hipóteses (uma de cada vez)

**Não mude 10 coisas ao mesmo tempo.** Mude uma. Teste. Se não resolveu, reverta. Mude outra.

**Exemplo:**
1. "Acho que o problema é permissão." → `chmod 644 arquivo` → testa.
2. "Acho que o problema é o path." → usa caminho absoluto → testa.
3. "Acho que o problema é o `#include`." → adiciona `#include <string.h>` → testa.

**Por quê:** se você muda 10 coisas e funciona, não sabe qual resolveu. Se muda 10 e não funciona, não sabe qual quebrou.

### Passo 8 — Pergunte bem (quando travar)

**Se depois de tudo isso você ainda travar, pergunte.** Mas pergunte **bem**:

❌ **Ruim:** "Meu código não funciona, alguém ajuda?"
✅ **Bom:**

> "Estou tentando abrir `/var/log/auth.log` em C com `fopen`, mas retorna NULL. Rodo como root, o arquivo existe (verifiquei com `ls -la`), e o `perror` diz 'Permission denied'. Já tentei caminho absoluto e relativo. Código mínimo:
> ```c
> FILE *f = fopen("/var/log/auth.log", "r");
> if (f == NULL) perror("fopen");
> ```
> O que pode ser?"

**O que a boa pergunta tem:**
- O que você tentou.
- O erro exato.
- O código mínimo.
- O que já descartou.

**Isso mostra que você tentou.** Quem pergunta bem recebe resposta boa. Quem pergunta mal é ignorado.

### Passo 9 — Durma (sério)

**Muitos problemas se resolvem depois de dormir.**

A ciência diz que o cérebro **consolida** o que você aprendeu durante o sono. Muitas vezes, você acorda com a solução.

**Se estiver travado há 1h:** pare. Durma. Volte amanhã.

---

## O método completo (resumo)

```
1. Reformule o problema com suas palavras
2. Isole o problema (código mínimo)
3. Leia a mensagem de erro (de verdade)
4. Use o debugger (gdb)
5. Pesquise com a formulação certa
6. Leia o código-fonte da biblioteca
7. Teste hipóteses (uma de cada vez)
8. Pergunte bem (se ainda travar)
9. Durma (o cérebro resolve)
```

---

## Exemplo real: como isso se aplica ao `authwatch`

**Problema:** "O `authwatch` não detecta nenhuma falha."

**Passo 1 — Reformule:** "O `authwatch` lê o arquivo, mas não imprime nenhum alerta, mesmo com IPs que falharam 5+ vezes."

**Passo 2 — Isole:** crie um arquivo `teste.log` com 5 linhas de falha do mesmo IP. Rode `./authwatch teste.log`. Não funciona? O problema é na detecção.

**Passo 3 — Leia o erro:** não há erro. O programa roda e não imprime nada. O problema é lógico, não de compilação.

**Passo 4 — Debugger:** `gdb ./authwatch`, `break main`, `next` linha por linha. Veja se `strstr` retorna NULL. Veja se `extract_ip` retorna 0.

**Passo 5 — Pesquise:** "strstr returns NULL C" → talvez a string não seja exatamente "Failed password" (pode ter espaço extra, maiúscula, etc.).

**Passo 6 — Leia o código:** `man strstr` diz que retorna NULL se não encontrar. Então a string não está sendo encontrada.

**Passo 7 — Teste hipótese:** "Acho que o log tem 'Failed password' com maiúscula diferente." → `grep "Failed" teste.log` → confirma.

**Passo 8 — Se travar:** pergunta com código mínimo + o que tentou.

**Passo 9 — Durma:** se não resolveu, dorme. Amanhã você vê.

---

## Resposta direta

**"O que seria aprender a programar?"**

**Saber resolver problemas usando código como ferramenta.** Não é sobre sintaxe — é sobre pensar. A linguagem é só o meio.

**"Como resolve um problema quando a documentação não ajuda?"**

**9 passos:**
1. Reformule o problema com suas palavras.
2. Isole o problema (código mínimo).
3. Leia a mensagem de erro (de verdade).
4. Use o debugger (`gdb`).
5. Pesquise com a formulação certa.
6. Leia o código-fonte da biblioteca.
7. Teste hipóteses (uma de cada vez).
8. Pergunte bem (se ainda travar).
9. Durma (o cérebro resolve).

**O que separa júnior de pleno:** júnior confia na documentação. Pleno lê o código. Sênior questiona o problema.

---

## Uma frase para guardar

> **"Programar não é sobre saber a resposta. É sobre saber como encontrar a resposta quando ninguém te diz."**

---
