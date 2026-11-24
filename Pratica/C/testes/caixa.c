#include <stdio.h>

void sacar_dinheiro(unsigned *saldo, unsigned valor)
{ 
	if (*saldo >= valor) 
	{
	    *saldo = *saldo - valor;
	    printf("Saque de %u realizado!\n", valor);
	}else 
	{
		printf("Saldo insuficiente para sacar %u!\n", valor);
	}
}

int main(void)
{
	unsigned saldo = 1000;
		
	sacar_dinheiro(&saldo, 10);	
	return 0;
}
