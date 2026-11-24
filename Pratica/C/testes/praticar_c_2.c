#include <stdio.h>
#include <stdlib.h>

unsigned pointer_2(void)
{
	char valor[50];
	printf("Digite o valor disponivel: \n");

	fgets(valor, sizeof(valor), stdin);
	
	unsigned dinheiro_disponivel = atoi(valor);
	unsigned jogo_diponivel = 0;
	// unsigned dinheiro_disponivel = valor;
	unsigned valor_gta = 600;

	if(valor_gta == 600 && dinheiro_disponivel >= 600 && jogo_diponivel != 0 )
	{
		/*Codigo aqui*/

		printf("Dinheiro disponivel para o gta 6: %d, custo do jogo: %d,\n Jogo disponivel !", dinheiro_disponivel, valor_gta);
	} 
	else
	{
		printf("Dinheiro insuficiente ! Saldo: %d | Preço: %d\n ou jogo indisponivel !", dinheiro_disponivel, valor_gta);

	}
	return 0;
}


int main(void)
{
    pointer_2();
    return 0;
}
 
