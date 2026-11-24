#include <stdio.h>
#include <string.h>

int main(void) {
  
  //int senha = 3238752;
  char senha[100] = "linuxTheBest";

  if (strcmp(senha, "123") == 0) {
    printf("Senha muito fraca !\n");
  }
  else {
    printf("Senha forte !\n");
  }

  return 0;
}
