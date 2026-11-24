#include <stdio.h>
#include <string.h>
#include <ctype.h>


int main(void) {

  char senha[100];
  
  fgets(senha, sizeof(senha), stdin);
  printf("Digite a senha:\n");
  scanf("%d", &senha);

  if (senha == 1234) {
    printf("Senha muito simplês, crie algo ao qual não possa ser adivinhado!\n");
  }
  else {
    printf("Senha criada com sucesso!\n");
  }

  return 0;
}
