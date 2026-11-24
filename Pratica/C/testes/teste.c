#include <stdio.h>

int verificar_senha(int tamanho) {
    // Sua lógica aqui
    if (tamanho >= 8) {

      return 1;

    } else {

      return 0;
    }
}

int main(void) {
    int resultado = verificar_senha(12);

    printf("%d\n", resultado);

    return 0;
}

