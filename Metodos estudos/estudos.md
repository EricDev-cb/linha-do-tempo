Salve isso no seu repositório de estudos ou no seu Obsidian/Notion. Leia sempre que achar que "não está aprendendo nada".

***

# 🧠 Manual de Estudos: Sobrevivendo ao Vale da Desilusão

**Autor:** Eric (17 anos)
**Objetivo:** Dominar C, Matemática e Desenvolvimento de Jogos (Luanti/Lua) sem surtar.
**Regra de Ouro:** Consistência bate intensidade. 1h30 focado vale mais que 8h arrastado.

---
## 🧩 1. O Método de Estudo (Como não esquecer)
Você leu o código e entendeu, mas não consegue recriar do zero? Isso é normal, é a diferença entre **Reconhecimento** e **Evocação**.
*   **Pseudocódigo:** Antes de abrir o terminal, escreva a lógica no papel (em português). "1. Criar variável. 2. Pedir input. 3. Fazer o cálculo".
*   **Engenharia Reversa:** Pegue um código que funciona e quebre ele. Tire o `&` de um `scanf`, mude um `int` para `float` e veja o compilador reclamar. Entenda o erro.
*   **Kata:** Repita o mesmo exercício básico várias vezes em dias diferentes. Faça um programa que soma dois números hoje, faça de novo amanhã, e de novo depois de amanhã. Isso cria músculo de memória.

## ⚡ 2. Revisão Espaçada (O Anki é seu amigo)
*   **O que não fazer:** Flashcards com "O que é `*`?" e o verso "Ponteiro". Isso é decoreba. O cérebro não aprende a programar assim.
*   **O que fazer (Prever o resultado):** Coloque um trecho de código na frente do cartão e a saída no verso. Exemplo:
    *   *Frente:* `int x = 10; int *p = &x; *p = 20; printf("%d", x);`
    *   *Verso:* `20` (O ponteiro alterou o endereço de memória).
*   **Rotina:** Nos primeiros 10 minutos do bloco das 5h, revise os flashcards do dia anterior. Não aprenda coisa nova sem revisar o passado.

## 💻 3. O Ritual do C (Para não travar)
*   `&` (E comercial): "Qual é o endereço da casa?" (Usado no `scanf`).
*   `*` (Asterisco): Se estiver na declaração (`int *p`), é um ponteiro. Se estiver na frente (`*p`), é "vá até o endereço e pegue o valor".
*   `char`: Guarda **um** caractere. Uma string (`char *`) é uma fileira de `char`s terminada em `\0`.
*   **Sempre compile com:** `gcc -Wall -Wextra -Wpedantic -Wformat=2 -g -fsanitize=address,undefined arquivo.c -o programa`. Se o compilador não reclamar, você está no caminho certo.

## 🧘‍♂️ 4. Saúde Mental e Burnout
*   Não se cobre perfeição.
*   Se travar em um problema por 30 minutos, **pare**. Vá fazer uma textura no LibreSprite, beba água, ou vá fazer algo mais tranquilo. O cérebro resolve o problema no "modo offline" (Efeito Incubação).
*   Se o código não rodar e você não souber o porquê, leia o erro em voz alta. O erro quase sempre diz exatamente onde está o problema.

## 🏆 5. O Objetivo Final (Lembrete)
Você não está estudando para passar numa prova chata. Você está aprendendo para:
1. Se profissionalizar.
2. Ter um portfólio para conseguir trabalhos como **Freelancer** no futuro.

**Mantenha o foco no bloco das 5h. O resto é consequência.**