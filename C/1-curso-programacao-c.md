---
title: Curso de programação em C
aliases:
  - C do zero
  - Curso de C
tags:
  - programação
  - linguagem-c
  - curso
status: em-andamento
---

# Curso de programação em C

Este curso ensina os fundamentos de C por meio de exemplos compiláveis e exercícios. Ao final, você terá escrito, compilado e testado um programa de terminal que reúne entrada de dados, cálculos, funções, condicionais e loops.

> [!info] Para quem é este curso
> Não é necessário conhecer outra linguagem. É útil saber usar arquivos e pastas e executar comandos no terminal.

## Como usar esta nota no Obsidian

- Leia as aulas na ordem e execute cada exemplo no computador.
- Crie uma nota para cada aula se quiser expandir o curso. Use nomes como `C - 01 - Preparação`.
- Marque os conceitos que já domina usando a lista de progresso no fim.
- Os links no formato `[[Nome da nota]]` são links internos do Obsidian. Se as notas ainda não existirem, o Obsidian permite criá-las ao clicar.

## O que você vai aprender

1. Preparar o ambiente e compilar um programa.
2. Entender a estrutura de um programa C.
3. Declarar variáveis e escolher tipos.
4. Usar operadores e expressões.
5. Ler dados e exibir resultados.
6. Tomar decisões com condicionais.
7. Repetir instruções com loops.
8. Organizar código em funções e compreender escopo.
9. Construir um pequeno programa completo.

## Mapa do curso

| Aula | Assunto | Nota sugerida |
|---|---|---|
| 0 | Ambiente, compilador e primeiro programa | `[[C - 00 - Preparação]]` |
| 1 | Estrutura de um programa | `[[C - 01 - Estrutura]]` |
| 2 | Variáveis, constantes e tipos | `[[C - 02 - Variáveis e tipos]]` |
| 3 | Operadores e expressões | `[[C - 03 - Operadores]]` |
| 4 | Entrada e saída | `[[C - 04 - Entrada e saída]]` |
| 5 | Condicionais | `[[C - 05 - Condicionais]]` |
| 6 | Loops | `[[C - 06 - Loops]]` |
| 7 | Funções | `[[C - 07 - Funções]]` |
| 8 | Escopo e duração das variáveis | `[[C - 08 - Escopo]]` |
| 9 | Compilação e depuração | `[[C - 09 - Compilação]]` |
| 10 | Projeto final | `[[C - 10 - Projeto final]]` |

---

# Aula 0 — Preparação e primeiro programa

## O que é C

C é uma linguagem de programação compilada. Você escreve instruções em arquivos de texto com extensão `.c`. Um compilador transforma esses arquivos em um programa executável.

O fluxo básico é:

1. Escrever o código-fonte.
2. Compilar o código.
3. Executar o programa.
4. Corrigir erros e repetir.

## Instalar um compilador

Um compilador comum é o GCC. Em muitos sistemas Linux ele está disponível pelo gerenciador de pacotes. No macOS, as ferramentas de linha de comando do Xcode incluem o Clang, um compilador compatível com C. No Windows, instale uma distribuição que inclua GCC, como MSYS2, ou use um ambiente Linux via WSL.

Confira se há um compilador disponível:

```sh
gcc --version
```

Se você estiver usando Clang:

```sh
clang --version
```

Os comandos de instalação variam conforme sistema operacional e versão. Depois de instalar, feche e reabra o terminal antes de testar novamente.

## Criar e executar o primeiro programa

Crie um arquivo chamado `ola.c`:

```c
#include <stdio.h>

int main(void)
{
    printf("Olá, mundo!\n");
    return 0;
}
```

Compile com GCC:

```sh
gcc -std=c17 -Wall -Wextra -Wpedantic ola.c -o ola
```

Execute em Linux ou macOS:

```sh
./ola
```

No Windows, o executável gerado pode se chamar `ola.exe`:

```powershell
.\ola.exe
```

A opção `-std=c17` seleciona o padrão C17. As opções `-Wall`, `-Wextra` e `-Wpedantic` ativam avisos úteis. `-o ola` escolhe o nome do executável.

## Exercícios

1. Troque a mensagem por seu nome.
2. Exiba duas linhas diferentes. Use `\n` para quebrar a linha.
3. Compile o programa e execute o arquivo gerado.

---

# Aula 1 — Estrutura de um programa

Considere novamente este código:

```c
#include <stdio.h>

int main(void)
{
    printf("Olá, mundo!\n");
    return 0;
}
```

## Diretivas de inclusão

```c
#include <stdio.h>
```

Essa linha pede ao pré-processador que inclua declarações da biblioteca padrão de entrada e saída. Precisamos dela para usar `printf` e `scanf`.

As linhas que começam com `#` são diretivas do pré-processador. Elas não são instruções comuns terminadas por ponto e vírgula.

## A função `main`

```c
int main(void)
```

A execução de um programa C começa na função `main`. O tipo `int` informa que ela devolve um número inteiro ao sistema operacional. `void` indica que a função não recebe argumentos.

## Bloco de código

As chaves delimitam um bloco:

```c
{
    /* instruções */
}
```

A indentação não muda o comportamento do C, mas torna os blocos mais fáceis de ler. Use um estilo consistente, como quatro espaços por nível.

## Instruções e ponto e vírgula

```c
printf("Olá, mundo!\n");
return 0;
```

A maioria das instruções termina com `;`. Esquecer esse caractere é uma causa frequente de erro de compilação.

## Comentários

Comentários de uma linha:

```c
// Exibe uma mensagem
```

Comentários de várias linhas:

```c
/*
   Este comentário pode ocupar
   mais de uma linha.
*/
```

Use comentários para explicar decisões ou intenções que não ficam claras pelo código. Evite comentar cada instrução de forma redundante.

## Valor de retorno

```c
return 0;
```

Por convenção, o valor `0` indica que o programa terminou sem erro. Outros valores podem ser usados para sinalizar situações diferentes.

## Exercícios

1. Identifique no primeiro programa a inclusão da biblioteca, a função principal, uma instrução e o retorno.
2. Adicione um comentário antes de `printf`.
3. Remova temporariamente um ponto e vírgula, compile e observe a mensagem do compilador. Depois corrija o erro.

---

# Aula 2 — Variáveis, constantes e tipos

Uma variável é um espaço nomeado que guarda um valor durante a execução do programa. Em C, declare seu tipo antes de usá-la.

```c
int idade;
idade = 25;
```

Também é possível declarar e inicializar na mesma instrução:

```c
int idade = 25;
```

## Tipos básicos

| Tipo | Uso comum | Exemplo de literal |
|---|---|---|
| `int` | números inteiros | `42` |
| `float` | números reais de precisão simples | `3.14f` |
| `double` | números reais de precisão maior | `3.14` |
| `char` | um caractere | `'A'` |
| `_Bool` | valor lógico, `0` ou `1` | `1` |

A biblioteca `<stdbool.h>` oferece os nomes `bool`, `true` e `false` para trabalhar com valores lógicos:

```c
#include <stdbool.h>

bool esta_chovendo = false;
```

O tamanho exato de alguns tipos depende da implementação. Para valores inteiros com tamanho específico, C oferece tipos em `<stdint.h>`, como `int32_t` e `uint64_t`, quando disponíveis na implementação.

## Declarar, inicializar e atribuir

Declarar cria a variável. Inicializar dá a ela um valor inicial. Atribuir troca seu valor.

```c
int pontos = 0;  // declaração e inicialização
pontos = 10;     // atribuição posterior
```

Variáveis locais sem inicialização começam com um valor indeterminado. Inicialize uma variável antes de ler seu conteúdo.

## Nomes de variáveis

Identificadores podem conter letras, dígitos e `_`, mas não podem começar por dígito. C diferencia maiúsculas de minúsculas: `total` e `Total` são nomes diferentes.

Bons exemplos:

```c
int quantidade_itens = 3;
double preco_unitario = 12.50;
```

Evite nomes reservados da linguagem, como `int`, `return` e `while`.

## Constantes

Use `const` quando um valor não deve ser alterado depois da inicialização:

```c
const double PI = 3.141592653589793;
```

Uma constante declarada com `const` continua sendo uma variável tipada, mas não pode receber uma nova atribuição por esse identificador.

## Conversão de tipos

C pode converter certos valores automaticamente. Para deixar uma conversão explícita, use cast:

```c
int total = 7;
int pessoas = 2;
double media = (double) total / pessoas;
```

Sem o cast, `total / pessoas` é divisão inteira e o resultado é `3`. Com a conversão para `double`, o resultado é `3.5`.

Converter um valor para um tipo com faixa menor pode perder informação. Planeje os tipos das operações e valide valores de entrada.

## Exercícios

1. Declare variáveis para nome (por enquanto, guarde uma letra inicial em `char`), idade e altura.
2. Inicialize duas variáveis inteiras e calcule a soma em uma terceira.
3. Calcule a média de `7` e `2` com divisão inteira e com divisão real. Compare os resultados.
4. Declare uma constante para o número de dias de uma semana.

---

# Aula 3 — Operadores e expressões

Uma expressão combina valores, variáveis e operadores para produzir um resultado.

## Operadores aritméticos

| Operador | Operação | Exemplo |
|---|---|---|
| `+` | adição | `a + b` |
| `-` | subtração | `a - b` |
| `*` | multiplicação | `a * b` |
| `/` | divisão | `a / b` |
| `%` | resto da divisão inteira | `a % b` |

O operador `%` funciona com tipos inteiros. Divisão entre inteiros descarta a parte fracionária:

```c
int resultado = 7 / 2;  // 3
int resto = 7 % 2;       // 1
```

## Atribuição e atualização

```c
int contador = 0;
contador = contador + 1;
contador += 1;
contador++;
```

`+=` é uma forma abreviada de atualizar a variável. `++` incrementa em uma unidade. Em expressões mais complexas, prefira incrementos em uma linha própria para manter claro quando o valor muda.

## Comparação

Operadores de comparação produzem `0` (falso) ou `1` (verdadeiro):

| Operador | Significado |
|---|---|
| `==` | igual a |
| `!=` | diferente de |
| `<` | menor que |
| `>` | maior que |
| `<=` | menor ou igual a |
| `>=` | maior ou igual a |

Não confunda `=` (atribuição) com `==` (comparação).

## Lógica

| Operador | Significado | Exemplo |
|---|---|---|
| `&&` | E lógico | `idade >= 18 && tem_documento` |
| `||` | OU lógico | `dia == 6 || dia == 7` |
| `!` | negação lógica | `!esta_aberto` |

Em C, zero é tratado como falso e qualquer valor diferente de zero é tratado como verdadeiro em contextos lógicos.

`&&` e `||` usam curto-circuito: a segunda expressão pode não ser avaliada se o resultado já estiver determinado pela primeira.

## Precedência e parênteses

A multiplicação acontece antes da adição:

```c
int resultado = 2 + 3 * 4;  // 14
```

Parênteses deixam a intenção explícita:

```c
int resultado = (2 + 3) * 4;  // 20
```

Use parênteses quando uma expressão misturar operadores ou quando isso melhorar a leitura.

## Exercícios

1. Calcule o quociente inteiro e o resto de `29 / 5`.
2. Escreva uma expressão que verifique se uma idade está entre 18 e 65, inclusive.
3. Escreva uma expressão que seja verdadeira quando um número não for múltiplo de 2.
4. Sem executar, determine o resultado de `10 - 2 * 3`. Depois confirme no programa.

---

# Aula 4 — Entrada e saída

A função `printf`, declarada em `<stdio.h>`, exibe texto formatado. A função `scanf` lê dados formatados da entrada padrão.

## Exibir valores com `printf`

```c
#include <stdio.h>

int main(void)
{
    int idade = 25;
    double altura = 1.72;

    printf("Idade: %d anos\n", idade);
    printf("Altura: %.2f m\n", altura);

    return 0;
}
```

Especificadores comuns:

| Especificador | Valor esperado em `printf` |
|---|---|
| `%d` | `int` |
| `%f` | `double` |
| `%c` | `int` promovido a caractere, normalmente um `char` |
| `%s` | sequência de caracteres terminada em `\0` |

Em `printf`, um `float` é promovido a `double`. `%.2f` exibe duas casas após o ponto decimal. A formatação numérica segue as convenções da biblioteca C e, na configuração padrão, usa ponto decimal.

## Ler um inteiro com `scanf`

```c
#include <stdio.h>

int main(void)
{
    int idade;

    printf("Digite sua idade: ");
    if (scanf("%d", &idade) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }

    printf("Você digitou %d.\n", idade);
    return 0;
}
```

`scanf` precisa do endereço da variável para gravar nela. O operador `&` obtém esse endereço. A função retorna a quantidade de itens lidos com sucesso; testar esse retorno evita usar uma variável que não recebeu um valor válido.

## Ler outros tipos

```c
int quantidade;
float temperatura;
double preco;
char inicial;

scanf("%d", &quantidade);
scanf("%f", &temperatura);
scanf("%lf", &preco);
scanf(" %c", &inicial);
```

Em `scanf`, `%f` espera `float *`, enquanto `%lf` espera `double *`. O espaço antes de `%c` faz com que `scanf` descarte espaços em branco anteriores, como a quebra de linha deixada por outra leitura.

Sempre verifique o retorno de cada leitura. No exemplo curto acima, a verificação foi omitida para destacar os formatos; em um programa real, valide a entrada.

## Ler texto com limite

Um vetor de `char` pode guardar uma palavra:

```c
char nome[40];

printf("Digite seu primeiro nome: ");
if (scanf("%39s", nome) == 1) {
    printf("Olá, %s!\n", nome);
}
```

O limite `%39s` deixa espaço para o caractere final `\0` dentro do vetor de 40 posições. Essa forma lê apenas até o próximo espaço. Leitura de linhas completas será estudada junto com strings e funções de entrada.

## Exercícios

1. Leia dois inteiros, valide as leituras e exiba a soma.
2. Leia um preço em `double` e mostre-o com duas casas decimais.
3. Leia uma letra usando ` %c` e exiba-a.
4. Experimente digitar texto quando o programa espera um inteiro. Observe como a verificação do retorno detecta a entrada inválida.

---

# Aula 5 — Condicionais

Condicionais executam partes diferentes do programa conforme uma expressão lógica.

## `if` e `else`

```c
if (idade >= 18) {
    printf("Maior de idade.\n");
} else {
    printf("Menor de idade.\n");
}
```

As chaves delimitam cada bloco. Mesmo quando há uma única instrução, mantê-las reduz erros quando o bloco é alterado.

## Vários casos com `else if`

```c
if (nota >= 9.0) {
    printf("Excelente\n");
} else if (nota >= 7.0) {
    printf("Aprovado\n");
} else if (nota >= 5.0) {
    printf("Recuperação\n");
} else {
    printf("Reprovado\n");
}
```

As condições são avaliadas de cima para baixo. Quando uma delas é verdadeira, o bloco correspondente é executado e o restante da cadeia é ignorado.

## `switch`

`switch` é útil quando uma expressão inteira ou um caractere deve ser comparado com valores específicos:

```c
switch (opcao) {
    case 1:
        printf("Novo arquivo\n");
        break;
    case 2:
        printf("Abrir arquivo\n");
        break;
    case 0:
        printf("Sair\n");
        break;
    default:
        printf("Opção inválida\n");
        break;
}
```

O `break` encerra o caso atual. Sem ele, a execução continua no caso seguinte. `default` trata valores que não correspondem a nenhum caso.

## Condicionais aninhadas

É possível colocar um `if` dentro de outro, mas condições compostas podem ser mais claras:

```c
if (idade >= 18 && possui_ingresso) {
    printf("Entrada permitida\n");
}
```

## Exercícios

1. Leia um número inteiro e informe se é positivo, negativo ou zero.
2. Leia uma nota e informe se está aprovada. Considere média mínima `7.0`.
3. Crie um menu com `switch` para as opções somar, subtrair e sair.
4. Leia um ano e determine se é bissexto: é bissexto se for divisível por 400, ou se for divisível por 4 e não por 100.

---

# Aula 6 — Loops

Loops repetem um bloco de código. Escolha a forma que deixa mais clara a condição de início e de término.

## `while`

`while` verifica a condição antes de cada repetição:

```c
int contador = 1;

while (contador <= 5) {
    printf("%d\n", contador);
    contador++;
}
```

Se a condição for falsa no início, o bloco não será executado.

## `do while`

`do while` executa o bloco pelo menos uma vez e verifica a condição no fim:

```c
int opcao;

do {
    printf("Digite 0 para sair: ");
    if (scanf("%d", &opcao) != 1) {
        printf("Entrada inválida.\n");
        return 1;
    }
} while (opcao != 0);
```

A instrução termina com ponto e vírgula depois do `while`.

## `for`

`for` reúne inicialização, condição e atualização:

```c
for (int contador = 1; contador <= 5; contador++) {
    printf("%d\n", contador);
}
```

A variável declarada na inicialização fica disponível no escopo do loop e nos blocos internos.

## Acumuladores e contadores

Um contador guarda quantas vezes algo ocorreu. Um acumulador mantém um total.

```c
int soma = 0;

for (int numero = 1; numero <= 4; numero++) {
    soma += numero;
}

printf("Soma: %d\n", soma);  // 10
```

## `break` e `continue`

`break` encerra imediatamente o loop mais interno:

```c
for (int i = 1; i <= 10; i++) {
    if (i == 5) {
        break;
    }
    printf("%d\n", i);
}
```

`continue` pula o restante da repetição atual e passa à próxima:

```c
for (int i = 1; i <= 5; i++) {
    if (i == 3) {
        continue;
    }
    printf("%d\n", i);
}
```

Use essas instruções quando deixarem o fluxo mais fácil de entender. Uma condição de loop bem construída costuma ser mais clara do que um `while (1)` com várias saídas.

## Evitar loop infinito acidental

Um loop precisa de uma condição que possa se tornar falsa. Verifique se o valor usado na condição realmente é atualizado.

```c
int tentativa = 0;
while (tentativa < 3) {
    printf("Tentativa %d\n", tentativa + 1);
    tentativa++;
}
```

## Exercícios

1. Exiba os números de 1 a 20 com `for`.
2. Some os números de 1 a `n`, com `n` lido do usuário.
3. Leia números até que o usuário digite zero e informe quantos números não nulos foram recebidos.
4. Faça uma tabuada de um número escolhido pelo usuário.

---

# Aula 7 — Funções

Funções agrupam instruções que realizam uma tarefa. Elas ajudam a separar responsabilidades e reaproveitar código.

## Declarar, definir e chamar

```c
#include <stdio.h>

int somar(int a, int b);

int main(void)
{
    int resultado = somar(4, 6);
    printf("Resultado: %d\n", resultado);
    return 0;
}

int somar(int a, int b)
{
    return a + b;
}
```

A linha `int somar(int a, int b);` é um protótipo. Ele informa ao compilador o nome, o retorno e os parâmetros da função antes de seu uso.

A definição contém o corpo da função. A chamada executa a função com argumentos. `return` devolve um resultado ao chamador.

## Parâmetros e retorno

```c
double calcular_area_retangulo(double largura, double altura)
{
    return largura * altura;
}
```

Os parâmetros são variáveis locais inicializadas com os valores dos argumentos. Em C, argumentos de tipos básicos são passados por valor: a função recebe uma cópia.

```c
void tentar_alterar(int numero)
{
    numero = 100;
}
```

Chamar `tentar_alterar(x)` não muda `x` no chamador, pois a função altera sua própria cópia.

## Funções sem valor de retorno

Use `void` quando a função não devolve um valor:

```c
void exibir_linha(void)
{
    printf("--------------------\n");
}
```

`void` entre parênteses indica que a função não recebe parâmetros. Prefira essa forma explícita a `funcao()` na declaração de uma função sem parâmetros.

## Decompor um problema

Um programa pode separar entrada, cálculo e saída em funções. Mesmo sem estudar ainda ponteiros, você já pode criar funções que recebem valores e retornam resultados:

```c
int eh_par(int numero)
{
    return numero % 2 == 0;
}
```

Em C, o resultado lógico é um inteiro: `0` ou `1`. A função pode ser chamada diretamente em uma condição:

```c
if (eh_par(12)) {
    printf("Par\n");
}
```

## Recursão

Uma função recursiva chama a si mesma. Ela precisa de um caso-base para terminar:

```c
int fatorial(int n)
{
    if (n <= 1) {
        return 1;
    }
    return n * fatorial(n - 1);
}
```

Recursão é útil em alguns problemas, mas pode consumir espaço de pilha. Para valores grandes, um loop pode ser mais adequado.

## Exercícios

1. Escreva uma função `quadrado` que receba um inteiro e retorne seu quadrado.
2. Escreva uma função que receba três notas e devolva a média.
3. Escreva uma função `eh_bissexto` e use-a para testar vários anos.
4. Separe o exercício da tabuada em funções para exibir uma linha e para controlar a repetição.

---

# Aula 8 — Escopo e duração das variáveis

Escopo é a região do código onde um identificador pode ser usado. A duração de armazenamento indica por quanto tempo o objeto existe durante a execução. São conceitos relacionados, mas diferentes.

## Escopo de bloco

Uma variável declarada dentro de um bloco fica visível naquele bloco e nos blocos internos:

```c
int main(void)
{
    int total = 0;

    if (total == 0) {
        int mensagem = 1;
        printf("%d\n", mensagem);
    }

    // mensagem não pode ser usada aqui
    return 0;
}
```

Uma variável declarada no início de uma função tem escopo dentro da função, a partir do ponto de declaração.

## Parâmetros

Parâmetros também têm escopo local à função:

```c
int duplicar(int valor)
{
    return valor * 2;
}
```

`valor` não existe fora de `duplicar`.

## Variáveis globais

Uma variável declarada fora de todas as funções tem escopo de arquivo, sujeito às regras de ligação da linguagem:

```c
int quantidade_global = 0;
```

Variáveis globais podem ser acessadas por várias funções e permanecem durante toda a execução. Isso pode tornar dependências e alterações mais difíceis de rastrear. Prefira passar dados como parâmetros e retornos quando isso deixar as relações mais claras.

## Variáveis locais estáticas

Uma variável local declarada com `static` conserva seu valor entre chamadas, embora seu nome continue restrito ao bloco:

```c
int proxima_contagem(void)
{
    static int contador = 0;
    contador++;
    return contador;
}
```

Cada chamada retorna um número maior. Use esse recurso apenas quando o estado persistente fizer parte clara da responsabilidade da função.

## Sombreamento de nomes

Um bloco interno pode declarar uma variável com o mesmo nome de outra externa. A declaração interna esconde a externa naquele bloco:

```c
int valor = 10;

if (valor > 0) {
    int valor = 3;
    printf("%d\n", valor);  // 3
}
```

Evite sombreamento desnecessário. Nomes diferentes tornam o fluxo mais legível.

## Exercícios

1. Crie uma variável dentro de um `if` e tente usá-la fora. Leia o erro do compilador.
2. Escreva uma função com parâmetro chamado `numero` e tente acessar esse nome em `main`.
3. Compare uma variável local comum com uma variável `static` em uma função chamada várias vezes.

---

# Aula 9 — Compilação e depuração

Compilar transforma o código-fonte em um executável. O processo inclui etapas que ajudam a localizar diferentes tipos de problema.

## Compilar com avisos

Use opções que revelem erros e construções suspeitas:

```sh
gcc -std=c17 -Wall -Wextra -Wpedantic -Wconversion programa.c -o programa
```

`-Wconversion` pode produzir avisos adicionais sobre conversões. Examine cada aviso e corrija a causa quando fizer sentido. Não esconda avisos sem entender por que aparecem.

Para Clang, troque `gcc` por `clang`:

```sh
clang -std=c17 -Wall -Wextra -Wpedantic programa.c -o programa
```

## Etapas em termos práticos

O compilador processa diretivas como `#include`, verifica a sintaxe e os tipos, gera código de objeto e liga esse código às bibliotecas necessárias para criar um executável. Ferramentas podem combinar algumas dessas etapas em um único comando.

## Categorias de erros

- **Erro de sintaxe:** a estrutura do código está incorreta, como um `;` ausente.
- **Erro de tipos ou declaração:** um nome não foi declarado ou uma operação usa tipos incompatíveis.
- **Erro de ligação:** uma função declarada não tem definição disponível durante a ligação.
- **Erro de execução:** o programa compila, mas apresenta comportamento incorreto ao rodar.
- **Erro lógico:** o programa executa, mas calcula ou decide algo errado.

## Ler mensagens do compilador

Uma mensagem costuma mostrar arquivo, linha e descrição. Comece pela primeira mensagem, pois erros posteriores podem ser consequência do primeiro problema.

Exemplo de comando que solicita apenas compilação e avisos:

```sh
gcc -std=c17 -Wall -Wextra -Wpedantic -c programa.c
```

A opção `-c` cria um arquivo de objeto sem produzir o executável final.

## Depuração básica

1. Reproduza o problema com os mesmos dados.
2. Identifique a linha ou função onde o resultado se desvia do esperado.
3. Imprima valores intermediários com `printf` ou use um depurador.
4. Verifique limites, tipos e condições.
5. Faça uma alteração pequena e teste novamente.

Uma compilação com sanitizadores pode ajudar a detectar alguns erros de memória em ambientes compatíveis:

```sh
gcc -std=c17 -Wall -Wextra -g -fsanitize=address,undefined programa.c -o programa
```

Sanitizadores são ferramentas de diagnóstico. Eles não substituem testes nem garantem que todo defeito será encontrado.

## Compilar vários arquivos

Quando o programa estiver dividido em mais de um arquivo `.c`, compile-os juntos:

```sh
gcc -std=c17 -Wall -Wextra -Wpedantic main.c calculos.c -o programa
```

Declarações compartilhadas costumam ficar em arquivos de cabeçalho `.h`, incluídos com `#include "calculos.h"`. Esse assunto pode ser estudado depois dos fundamentos deste curso.

## Exercícios

1. Compile um programa com `-Wall -Wextra -Wpedantic` e corrija todos os avisos que conseguir explicar.
2. Introduza um erro de sintaxe e encontre a linha indicada.
3. Produza um programa que compila, mas calcula a média usando divisão inteira. Corrija o erro lógico.

---

# Aula 10 — Projeto final: calculadora de notas

O programa lê a quantidade de notas, recebe cada valor, calcula a média, informa a situação e permite realizar outro cálculo.

## Requisitos

- Aceitar de 1 a 10 notas.
- Verificar se a quantidade e as notas foram lidas corretamente.
- Rejeitar notas abaixo de zero ou acima de dez.
- Calcular a média com ponto flutuante.
- Informar aprovado para média igual ou maior que `7.0`.
- Perguntar se o usuário deseja calcular outra média.

## Implementação

Salve como `calculadora_notas.c`:

```c
#include <stdio.h>

#define MAX_NOTAS 10

int ler_quantidade_notas(void)
{
    int quantidade;

    printf("Quantas notas deseja informar (1 a %d)? ", MAX_NOTAS);
    if (scanf("%d", &quantidade) != 1) {
        return -1;
    }

    if (quantidade < 1 || quantidade > MAX_NOTAS) {
        return -1;
    }

    return quantidade;
}

double ler_nota(int indice)
{
    double nota;

    printf("Digite a nota %d (0 a 10): ", indice);
    if (scanf("%lf", &nota) != 1) {
        return -1.0;
    }

    if (nota < 0.0 || nota > 10.0) {
        return -1.0;
    }

    return nota;
}

double calcular_media(int quantidade)
{
    double soma = 0.0;

    for (int i = 1; i <= quantidade; i++) {
        double nota = ler_nota(i);

        if (nota < 0.0) {
            return -1.0;
        }

        soma += nota;
    }

    return soma / quantidade;
}

void exibir_resultado(double media)
{
    printf("Média: %.2f\n", media);

    if (media >= 7.0) {
        printf("Situação: aprovado\n");
    } else {
        printf("Situação: em recuperação ou reprovado\n");
    }
}

int main(void)
{
    int continuar = 1;

    while (continuar == 1) {
        int quantidade = ler_quantidade_notas();

        if (quantidade == -1) {
            printf("Quantidade inválida. Encerrando.\n");
            return 1;
        }

        double media = calcular_media(quantidade);

        if (media < 0.0) {
            printf("Nota inválida ou entrada incorreta. Encerrando.\n");
            return 1;
        }

        exibir_resultado(media);

        printf("Deseja calcular outra média? (1 = sim, 0 = não): ");
        if (scanf("%d", &continuar) != 1 ||
            (continuar != 0 && continuar != 1)) {
            printf("Opção inválida. Encerrando.\n");
            return 1;
        }
    }

    return 0;
}
```

Compile e execute:

```sh
gcc -std=c17 -Wall -Wextra -Wpedantic calculadora_notas.c -o calculadora_notas
./calculadora_notas
```

No Windows, execute `calculadora_notas.exe` conforme o ambiente instalado.

## Limites desta implementação

O programa usa `-1.0` para indicar erro ao retornar uma nota ou média. Isso funciona porque notas válidas não podem ser negativas. Em programas maiores, é melhor separar explicitamente o estado de erro do valor calculado, por exemplo usando parâmetros de saída ou outro desenho de função.

O tratamento encerra o programa quando encontra uma entrada inválida. Uma versão mais amigável poderia limpar a entrada incorreta e pedir o dado novamente. Para isso, estude leitura de linhas com `fgets` e conversão com funções como `strtol` e `strtod`.

## Desafios de extensão

1. Exiba a maior e a menor nota.
2. Mostre quantas notas ficaram acima da média.
3. Permita configurar a média mínima de aprovação.
4. Extraia a validação de uma nota para uma função `nota_valida`.
5. Altere o fluxo para pedir novamente uma entrada inválida, sem encerrar o programa.

---

# Gabarito curto dos exercícios selecionados

Use as respostas depois de tentar resolver. Elas mostram uma solução possível, não a única.

## Operadores: múltiplo de 2

```c
numero % 2 == 0
```

## Condicionais: ano bissexto

```c
int eh_bissexto = (ano % 400 == 0) ||
                  (ano % 4 == 0 && ano % 100 != 0);
```

## Loops: soma de 1 até `n`

```c
int soma = 0;
for (int i = 1; i <= n; i++) {
    soma += i;
}
```

## Função: quadrado

```c
int quadrado(int numero)
{
    return numero * numero;
}
```

---

# Próximos assuntos para estudar

Depois de dominar este material, siga para:

- Arrays e strings.
- Ponteiros e endereços de memória.
- Leitura de linhas com `fgets`.
- Conversão e validação de texto com `strtol` e `strtod`.
- `struct`, `enum` e `typedef`.
- Arquivos de cabeçalho e programas com vários arquivos.
- Alocação dinâmica de memória.
- Testes automatizados e depuradores.

## Lista de progresso

- [ ] Configurei um compilador C.
- [ ] Compilei meu primeiro programa.
- [ ] Entendi a estrutura de `main`.
- [ ] Declarei variáveis e escolhi tipos adequados.
- [ ] Usei operadores aritméticos, relacionais e lógicos.
- [ ] Li e exibi dados com validação básica.
- [ ] Escrevi condicionais com `if`, `else` e `switch`.
- [ ] Escrevi loops com `while`, `do while` e `for`.
- [ ] Dividi um problema em funções.
- [ ] Entendi escopo de bloco e variáveis locais.
- [ ] Compilei com avisos habilitados.
- [ ] Completei o projeto final.
