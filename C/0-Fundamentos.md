
## 1. O que significa pensar como um programador sênior

Um programador sênior não começa perguntando:

> “Qual código eu escrevo?”

Ele começa perguntando:

1. **Qual é exatamente o problema?**
2. **Quais são as entradas e saídas?**
3. **Quais regras e casos extremos existem?**
4. **Qual solução é simples, correta e fácil de manter?**
5. **Como vou provar que ela funciona?**
6. **Quais são os custos de memória, tempo e complexidade?**
7. **Como outra pessoa entenderá esse código daqui a seis meses?**

A mentalidade principal é:

> **Primeiro modele o problema; depois escreva o código.**

---

# 2. Por que aprender C

C é excelente para aprender fundamentos porque deixa visíveis conceitos que outras linguagens escondem:

- memória;
- endereços;
- ponteiros;
- representação de dados;
- pilha e heap;
- compilação;
- desempenho;
- comportamento indefinido;
- interfaces entre módulos;
- gerenciamento manual de recursos.

Aprender C profundamente facilita aprender C++, Rust, Go, sistemas operacionais, embarcados, bancos de dados e muitas outras áreas.

---

# 3. Roteiro completo de aprendizado

## Etapa 1 — Fundamentos da linguagem

Aprenda:

- estrutura de um programa;
- variáveis e tipos;
- operadores;
- entrada e saída;
- condicionais;
- loops;
- funções;
- escopo;
- compilação.

Exemplo:

```c
#include <stdio.h>

int main(void) {
    int idade;

    printf("Digite sua idade: ");

    if (scanf("%d", &idade) != 1) {
        printf("Entrada invalida.\n");
        return 1;
    }

    if (idade >= 18) {
        printf("Maior de idade.\n");
    } else {
        printf("Menor de idade.\n");
    }

    return 0;
}
```

Observe alguns hábitos importantes:

- `main(void)` declara explicitamente que não recebe argumentos;
- `scanf` é verificado;
- a função retorna um código de status;
- o código tem uma leitura simples e uma decisão clara.

Compile assim:

```bash
cc -std=c17 -Wall -Wextra -Wpedantic -Wconversion -g programa.c -o programa
```

Durante o aprendizado, trate avisos como problemas reais. Um compilador silencioso não garante que o programa está correto, mas um compilador cheio de avisos certamente está dando informações importantes.

---

## Etapa 2 — Funções e decomposição

Um programa grande deve ser dividido em partes com responsabilidades claras.

```c
#include <stdio.h>

int eh_par(int numero) {
    return numero % 2 == 0;
}

int main(void) {
    int numero = 7;

    if (eh_par(numero)) {
        printf("%d e par.\n", numero);
    } else {
        printf("%d e impar.\n", numero);
    }

    return 0;
}
```

Uma função boa geralmente:

- faz uma coisa principal;
- possui um nome claro;
- recebe dados por parâmetros;
- retorna um resultado ou indica um erro;
- não depende de variáveis globais sem necessidade.

Pergunte sempre:

> “Consigo testar esta função isoladamente?”

Se a resposta for não, talvez ela esteja fazendo coisas demais.

---

## Etapa 3 — Arrays e strings

Em C, uma string é normalmente um array de caracteres terminado por `'\0'`.

```c
#include <stdio.h>

int main(void) {
    char nome[] = "Eric";

    printf("Nome: %s\n", nome);
    printf("Primeiro caractere: %c\n", nome[0]);

    return 0;
}
```

Na memória, isso corresponde aproximadamente a:

```text
'E' 'r' 'i' 'c' '\0'
```

O `'\0'` é obrigatório para que funções de string saibam onde o texto termina.

Evite isto:

```c
char nome[5];
scanf("%s", nome);
```

Essa leitura pode ultrapassar o tamanho do array. Prefira limitar a entrada ou usar `fgets`:

```c
#include <stdio.h>
#include <string.h>

int main(void) {
    char nome[50];

    printf("Digite seu nome: ");

    if (fgets(nome, sizeof nome, stdin) == NULL) {
        return 1;
    }

    nome[strcspn(nome, "\n")] = '\0';

    printf("Ola, %s!\n", nome);

    return 0;
}
```

Pensamento sênior:

> Sempre que um array aparecer, pergunte: “Qual é o tamanho dele? Quem garante que não haverá acesso fora dos limites?”

---

## Etapa 4 — Ponteiros

Um ponteiro guarda um endereço de memória.

```c
#include <stdio.h>

int main(void) {
    int numero = 42;
    int *ponteiro = &numero;

    printf("Valor: %d\n", numero);
    printf("Endereco: %p\n", (void *)&numero);
    printf("Valor pelo ponteiro: %d\n", *ponteiro);

    return 0;
}
```

Conceitos:

- `&numero`: endereço de `numero`;
- `int *ponteiro`: ponteiro para um `int`;
- `*ponteiro`: valor armazenado no endereço apontado.

Uma aplicação clássica é modificar uma variável dentro de uma função:

```c
#include <stdio.h>

void trocar(int *a, int *b) {
    int temporario = *a;
    *a = *b;
    *b = temporario;
}

int main(void) {
    int x = 10;
    int y = 20;

    trocar(&x, &y);

    printf("x = %d, y = %d\n", x, y);

    return 0;
}
```

Modelo mental:

```text
x       -> 10
y       -> 20
&a      -> endereço de x
&b      -> endereço de y
*a      -> valor de x
*b      -> valor de y
```

Ponteiros exigem disciplina. Nunca use:

- ponteiro não inicializado;
- ponteiro depois que a memória foi liberada;
- `NULL` como se apontasse para um objeto válido;
- ponteiro para uma variável que já saiu do escopo.

---

## Etapa 5 — Memória dinâmica

A memória dinâmica é obtida com `malloc`, `calloc` ou `realloc` e liberada com `free`.

```c
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    size_t quantidade = 5;
    int *valores = malloc(quantidade * sizeof *valores);

    if (valores == NULL) {
        fprintf(stderr, "Falha ao alocar memoria.\n");
        return 1;
    }

    for (size_t i = 0; i < quantidade; i++) {
        valores[i] = (int)(i * 10);
    }

    for (size_t i = 0; i < quantidade; i++) {
        printf("%d\n", valores[i]);
    }

    free(valores);
    valores = NULL;

    return 0;
}
```

A regra fundamental:

> Para cada alocação bem-sucedida, deve existir exatamente uma liberação correspondente.

Erros comuns:

- vazamento de memória;
- `double free`;
- usar memória após `free`;
- acessar além da capacidade alocada;
- multiplicação que causa overflow ao calcular o tamanho;
- esquecer de verificar `malloc`.

Use ferramentas:

```bash
cc -std=c17 -Wall -Wextra -g programa.c -o programa
valgrind ./programa
```

Se Valgrind não estiver disponível, use sanitizers:

```bash
cc -std=c17 -Wall -Wextra -g \
   -fsanitize=address,undefined \
   programa.c -o programa

./programa
```

---

## Etapa 6 — `struct`, arquivos e módulos

Agrupe dados relacionados:

```c
struct Pessoa {
    char nome[50];
    int idade;
};
```

Depois separe o projeto em arquivos:

```text
projeto/
├── main.c
├── pessoa.c
└── pessoa.h
```

`pessoa.h`:

```c
#ifndef PESSOA_H
#define PESSOA_H

struct Pessoa {
    char nome[50];
    int idade;
};

void imprimir_pessoa(const struct Pessoa *pessoa);

#endif
```

`pessoa.c`:

```c
#include <stdio.h>
#include "pessoa.h"

void imprimir_pessoa(const struct Pessoa *pessoa) {
    if (pessoa == NULL) {
        return;
    }

    printf("Nome: %s\n", pessoa->nome);
    printf("Idade: %d\n", pessoa->idade);
}
```

`main.c`:

```c
#include "pessoa.h"

int main(void) {
    struct Pessoa pessoa = {"Eric", 30};

    imprimir_pessoa(&pessoa);

    return 0;
}
```

Compile:

```bash
cc -std=c17 -Wall -Wextra -g main.c pessoa.c -o programa
```

Um programador sênior pensa em **interfaces**, não apenas em arquivos. O cabeçalho deve revelar o que o módulo oferece, mas esconder detalhes desnecessários.

---

# 4. Como resolver problemas corretamente

Use este processo para qualquer exercício:

## Passo 1 — Escreva o problema em suas próprias palavras

Exemplo:

> “Preciso receber vários números, encontrar o maior e informar se a entrada é válida.”

## Passo 2 — Defina o contrato

```text
Entrada:
- quantidade de números;
- os números inteiros.

Saída:
- maior número.

Erros:
- quantidade inválida;
- entrada não numérica;
- lista vazia.
```

## Passo 3 — Faça um exemplo manual

```text
Entrada: 4  8  2  11  5
Processamento:
maior = 8
maior = 8
maior = 11
maior = 11
Saída: 11
```

## Passo 4 — Pense nos casos extremos

- lista vazia;
- apenas um elemento;
- números negativos;
- valores repetidos;
- maior número no primeiro lugar;
- maior número no último lugar;
- entrada inválida;
- overflow.

## Passo 5 — Só então implemente

Código é a última etapa da solução, não a primeira.

---

# 5. Complexidade e qualidade

Ao analisar um algoritmo, pergunte:

- Quanto tempo ele leva?
- Quanta memória usa?
- Ele percorre os dados quantas vezes?
- Há uma forma mais simples?
- A otimização realmente é necessária?

Exemplo: procurar um valor em um array sem ordenação custa, em geral, **O(n)**.

```c
int contem(const int valores[], size_t tamanho, int procurado) {
    for (size_t i = 0; i < tamanho; i++) {
        if (valores[i] == procurado) {
            return 1;
        }
    }

    return 0;
}
```

Não otimize apenas por aparência. Primeiro faça:

1. funcionar;
2. ser compreensível;
3. ser testável;
4. medir o desempenho;
5. otimizar o gargalo real.

---

# 6. Hábitos de um programador sênior

Adote desde o primeiro dia:

- nomes descritivos;
- funções pequenas;
- tratamento explícito de erros;
- compilação com avisos;
- testes para casos normais e extremos;
- controle de versão com Git;
- documentação das decisões importantes;
- pouca duplicação;
- validação de entradas;
- revisão do próprio código;
- uso de ferramentas como debugger, Valgrind e sanitizers.

Evite:

- copiar código sem entender;
- funções gigantes;
- variáveis globais desnecessárias;
- comentários que apenas repetem o código;
- “funciona na minha máquina”;
- ignorar warnings;
- corrigir sintomas sem descobrir a causa;
- otimização prematura;
- usar ponteiros sem saber quem é o dono da memória.

---

# 7. Seu primeiro exercício

Crie um programa que leia até 10 números inteiros e informe:

1. quantos números foram lidos;
2. a soma;
3. a média;
4. o menor valor;
5. o maior valor;
6. quantos são pares.

Antes de programar, escreva:

```text
Entrada:
...

Saída:
...

Casos inválidos:
...

Casos extremos:
...
```

Uma possível estrutura seria:

```c
#include <stdio.h>

int main(void) {
    int valores[10];
    int quantidade = 0;

    while (quantidade < 10) {
        printf("Digite um inteiro, ou 0 para terminar: ");

        if (scanf("%d", &valores[quantidade]) != 1) {
            fprintf(stderr, "Entrada invalida.\n");
            return 1;
        }

        if (valores[quantidade] == 0) {
            break;
        }

        quantidade++;
    }

    if (quantidade == 0) {
        printf("Nenhum valor foi informado.\n");
        return 0;
    }

    int soma = 0;
    int menor = valores[0];
    int maior = valores[0];
    int pares = 0;

    for (int i = 0; i < quantidade; i++) {
        soma += valores[i];

        if (valores[i] < menor) {
            menor = valores[i];
        }

        if (valores[i] > maior) {
            maior = valores[i];
        }

        if (valores[i] % 2 == 0) {
            pares++;
        }
    }

    printf("Quantidade: %d\n", quantidade);
    printf("Soma: %d\n", soma);
    printf("Media: %.2f\n", (double)soma / quantidade);
    printf("Menor: %d\n", menor);
    printf("Maior: %d\n", maior);
    printf("Pares: %d\n", pares);

    return 0;
}
```

Esse código ainda pode ser melhorado. Por exemplo, usar `0` como sinal de término impede registrar o número zero. Esse tipo de detalhe é exatamente onde começa o pensamento de um programador sênior: **o programa atende ao contrato em todos os casos?**

## Sequência recomendada de projetos

Depois desse exercício, desenvolva:

1. calculadora com validação;
2. jogo de adivinhação;
3. agenda de contatos;
4. sistema de estoque;
5. leitor e analisador de arquivos `.txt`;
6. lista encadeada;
7. tabela hash;
8. mini-shell;
9. interpretador simples;
10. servidor TCP básico.

A meta não é apenas concluir projetos. Em cada um, pratique:

> especificar → modelar → implementar → testar → medir → refatorar → documentar.

Esse ciclo, repetido muitas vezes, é o que transforma conhecimento de sintaxe em maturidade de engenharia.