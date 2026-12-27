#include <stdio.h>

int main() {
	// 1-Tipo inteiro
	int idade = 17;
	// tipos inteiro com e sem sinal
	// tipos inteiro com sinal (padrão)
	signed int temperatura = -6; // aceita valores positivos e negativos
	// tipos inteiro sem sinal (não aceita numeros negativos, mas permite numeros positivos maiores)
	unsigned int weeks = 5;

	// 2- Tipo char
	// armazena um unico caracter
	char inicial = 'A';
	printf("%d\n", inicial);
	printf("%c\n", inicial);

	// char tambem é um tipo inteiro, pode armazenar valores numericos pequenos
	char numero = '56';
	printf("%c\n", numero);

	//3-Tipos de ponto flutuante
	//usados para armazenar numeros com casas decimais
	float altura = 1.80f;

	// double - possui maior precisão e é o tipo decimal mais usado em C 
	double pi = 3.141592653589793;

	// long double - pode oferecer ainda mais precisão, dependendo da implementação
	//| Tipo          | Precisão típica                                     |
        //| ------------- | --------------------------------------------------- |
        //| `float`       | aproximadamente 6–7 dígitos decimais                |
        //| `double`      | aproximadamente 15–16 dígitos decimais              |
        //| `long double` | igual ou superior a `double`, dependendo do sistema |

	//4-Tipo void
	//void significa sem tipo ou sem valor
	
	void MostrarMensagem() {
		printf("Ola!\n");
	}

	// O void dentro dos parênteses indica explicitamente que a função não recebe argumentos.
	int ObterNumero(void) {
		return 42;
	} 

	// ponteiro generico
	void *ponteiro;
	// Um void * pode apontar para dados de diferentes tipos, mas precisa ser convertido antes de ser usado como um tipo específico.

}
