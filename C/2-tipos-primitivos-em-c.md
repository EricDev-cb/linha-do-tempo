# Tipos primitivos em C

Os tipos primitivos são os tipos básicos de dados disponíveis na linguagem C. Eles definem que tipo de valor uma variável pode armazenar, quanto espaço ela pode ocupar e quais operações podem ser realizadas sobre esse valor.

Os tipos básicos mais importantes são:

```c
char
short
int
long
long long
float
double
long double
_Bool
void
```

## Tipos inteiros

Os tipos inteiros armazenam números sem casas decimais.

```c
int idade = 25;
```

| Tipo | Uso típico |
|---|---|
| `char` | Caractere ou inteiro pequeno |
| `short` | Inteiro curto |
| `int` | Inteiro padrão |
| `long` | Inteiro maior |
| `long long` | Inteiro muito grande |

Os tamanhos exatos dependem do compilador e da plataforma. A linguagem C garante apenas tamanhos mínimos:

| Tipo | Tamanho mínimo |
|---|---:|
| `char` | 8 bits |
| `short` | 16 bits |
| `int` | 16 bits |
| `long` | 32 bits |
| `long long` | 64 bits |

Em muitos computadores atuais, um `int` ocupa 4 bytes e um `long long` ocupa 8 bytes.

### Exemplos de tipos inteiros

```c
char codigo = 65;
short temperatura = -5;
int populacao = 1000000;
long distancia = 500000L;
long long estrelas = 9000000000LL;
```

## `signed` e `unsigned`

Os tipos inteiros podem ser declarados com ou sem sinal.

- `signed` permite valores negativos e positivos.
- `unsigned` permite apenas valores não negativos, mas aumenta a faixa de valores positivos.

```c
signed int temperatura = -10;
unsigned int quantidade = 30;
```

Como `int` é o padrão, estas duas declarações são equivalentes:

```c
unsigned int pontos = 500;
unsigned pontos = 500;
```

Use `unsigned` apenas quando valores negativos não fizerem sentido para o dado armazenado.

## O tipo `char`

O tipo `char` normalmente armazena um caractere. Caracteres usam aspas simples:

```c
char inicial = 'E';
char simbolo = '?';
```

Um `char` também armazena um número inteiro pequeno. Por isso, cada caractere possui uma representação numérica de acordo com a codificação usada pelo sistema.

```c
#include <stdio.h>

int main(void) {
    char letra = 'A';

    printf("%c\n", letra);
    printf("%d\n", letra);

    return 0;
}
```

Em uma codificação ASCII, a saída numérica de `'A'` é `65`.

## Tipos de ponto flutuante

Os tipos de ponto flutuante armazenam números com casas decimais.

### `float`

O tipo `float` usa precisão simples. O sufixo `f` indica que o literal é um `float`:

```c
float altura = 1.75f;
```

### `double`

O tipo `double` oferece mais precisão e é o tipo decimal mais usado em C:

```c
double pi = 3.141592653589793;
```

### `long double`

O tipo `long double` pode oferecer mais precisão do que `double`, dependendo do compilador e da plataforma:

```c
long double valor = 3.141592653589793238L;
```

| Tipo | Precisão decimal típica |
|---|---:|
| `float` | 6 a 7 dígitos |
| `double` | 15 a 16 dígitos |
| `long double` | Igual ou superior a `double` |

Exemplo:

```c
#include <stdio.h>

int main(void) {
    float a = 3.14f;
    double b = 3.1415926535;
    long double c = 3.141592653589793238L;

    printf("%f\n", a);
    printf("%f\n", b);
    printf("%Lf\n", c);

    return 0;
}
```

## O tipo `void`

`void` significa ausência de tipo ou de valor. Ele aparece principalmente em funções e ponteiros genéricos.

### Função que não retorna valor

```c
#include <stdio.h>

void mostrarMensagem(void) {
    printf("Olá!\n");
}
```

### Função que não recebe parâmetros

```c
int obterNumero(void) {
    return 42;
}
```

O `void` dentro dos parênteses indica que a função não recebe argumentos.

### Ponteiro genérico

```c
void *ponteiro;
```

Um ponteiro `void *` pode apontar para dados de diferentes tipos. Antes de acessar o valor, ele precisa ser convertido para o tipo apropriado.

## Tipo booleano

A linguagem C possui o tipo integrado `_Bool`:

```c
_Bool ativo = 1;
_Bool encerrado = 0;
```

É mais comum incluir a biblioteca `stdbool.h` e usar os nomes `bool`, `true` e `false`:

```c
#include <stdbool.h>

bool maiorDeIdade = true;
bool aprovado = false;
```

Em C:

- `false` corresponde a `0`.
- `true` corresponde a `1`.
- Qualquer valor diferente de zero é considerado verdadeiro em uma condição.

Exemplo:

```c
#include <stdio.h>
#include <stdbool.h>

int main(void) {
    bool aprovado = true;

    if (aprovado) {
        printf("Aluno aprovado.\n");
    }

    return 0;
}
```

## Modificadores de tipo

Os modificadores alteram algumas características dos tipos básicos.

| Modificador | Função |
|---|---|
| `signed` | Permite valores negativos e positivos |
| `unsigned` | Permite apenas valores não negativos |
| `short` | Representa um inteiro curto |
| `long` | Representa um inteiro maior ou um ponto flutuante com possível maior precisão |

Exemplos:

```c
signed int numero = -20;
unsigned int pontos = 500;
short int pequeno = 100;
long int populacao = 1000000L;
long double precisao = 3.14L;
```

## Descobrindo o tamanho de um tipo

O operador `sizeof` retorna o tamanho de um tipo ou variável em bytes:

```c
#include <stdio.h>

int main(void) {
    printf("char: %zu bytes\n", sizeof(char));
    printf("int: %zu bytes\n", sizeof(int));
    printf("float: %zu bytes\n", sizeof(float));
    printf("double: %zu bytes\n", sizeof(double));

    return 0;
}
```

Em muitos sistemas, o resultado é semelhante a:

```text
char: 1 byte
int: 4 bytes
float: 4 bytes
double: 8 bytes
```

O resultado pode variar de acordo com o compilador e a arquitetura. O tamanho de `char` é sempre `1` quando medido com `sizeof`, porque o operador usa o próprio byte da plataforma como unidade.

## Especificadores usados com `printf`

Ao exibir valores com `printf`, use o especificador adequado ao tipo:

| Tipo | Especificador comum |
|---|---|
| `char` | `%c` |
| `int` | `%d` |
| `unsigned int` | `%u` |
| `long` | `%ld` |
| `long long` | `%lld` |
| `float` | `%f` |
| `double` | `%f` |
| `long double` | `%Lf` |
| `bool` | `%d` |

Embora `float` e `double` usem `%f` com `printf`, os argumentos do tipo `float` são promovidos para `double` quando passados para uma função variádica como `printf`.

## Exemplo completo

```c
#include <stdio.h>
#include <stdbool.h>

int main(void) {
    char inicial = 'E';
    int idade = 30;
    unsigned int pontos = 1500;
    float altura = 1.80f;
    double salario = 4500.75;
    bool empregado = true;

    printf("Inicial: %c\n", inicial);
    printf("Idade: %d\n", idade);
    printf("Pontos: %u\n", pontos);
    printf("Altura: %.2f\n", altura);
    printf("Salário: %.2f\n", salario);
    printf("Empregado: %d\n", empregado);

    return 0;
}
```

## Tipos básicos e tipos compostos

Os tipos apresentados neste material são os tipos básicos da linguagem C. A linguagem também oferece construções compostas, como:

- arrays;
- ponteiros;
- `struct`;
- `union`;
- `enum`.

Essas construções permitem organizar ou referenciar valores, mas não substituem os tipos básicos que definem a natureza dos dados armazenados.
