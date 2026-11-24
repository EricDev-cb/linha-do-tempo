#include <stdio.h>
#include <ctype.h>

int main() {
  
  char senha[100];
  int encontrou_numero = 0;
  
  printf("Digite uma senha: \n");
  fgets(senha, sizeof(senha), stdin);

  for (int i = 0; senha[i] !='\0'; i++) {
    if (isdigit(senha[i])) {
    encontrou_numero = 1;
    }
  }
  
  if (encontrou_numero) {
    printf("A senha  possui pelo menos um numero.\n");
  }
  else {
    printf("A senha não possui numeros. \n");
  }

  return 0;


}
