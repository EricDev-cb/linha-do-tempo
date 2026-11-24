#include <stdio.h>
#include <errno.h>
#include <string.h>
#include <unistd.h>
#include <sys/stat.h>



long obter_tamanho_arquivo(const char *caminho);

long obter_tamanho_arquivo(const char *caminho)
{
	struct stat info_arquivo;

	if (stat(caminho, &info_arquivo) != 0) {

		fprintf(stderr, "Erro ao acessar '%s': %s\n", caminho, strerror(errno));

	}
	return info_arquivo.st_size; /* retorna o tamanho do arquivo */

	return -1;

	
}



/* a função principal */
int main(int argc, char *argv[])
{
	if (argc < 2) {
		printf("Erro: Nenhum argumento foi fornecido!\n");
		printf("Uso: ./file caminho\n");
		return 1;
	}

	long tamanho = obter_tamanho_arquivo(argv[1]);

	printf("Caminho informado: %s\n", argv[1]);

	/* chamada da func */
	/* verificar_caminho(argv[1]); */

	printf("Tamanho: %ld bytes\n", tamanho);

	return 0;
}
