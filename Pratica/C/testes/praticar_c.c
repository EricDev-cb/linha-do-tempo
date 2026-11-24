#include <stdio.h>

int main(void) 
{
	unsigned int idade = 18;
	unsigned int *p = &idade;
	printf("Idade guardada na variavel: %u\n", idade);
	printf("Endereço da memoria: %p\n", (void *)p);

	return 0;
}
