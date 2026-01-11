#include <stdio.h>
#include <locale.h>

int main(void){
  setlocale(LC_ALL, "Portuguese");

  short mes = 0;

  printf("Digite um número inteiro que devolvo o mês correspondente desse número: \n");
  scanf("%d", &mes);

  switch(mes){
    case 1: printf("Jan.\n"); break;
    case 2: printf("Fev.\n"); break;
    case 3: printf("Mar.\n"); break;
    case 4: printf("Abr.\n"); break;
    case 5: printf("Mai.\n"); break;
    case 6: printf("Jun.\n"); break;
    case 7: printf("Jul.\n"); break;
    case 8: printf("Ago.\n"); break;
    case 9: printf("Set.\n"); break;
    case 10: printf("Out.\n"); break;
    case 11: printf("Nov.\n"); break;
    case 12: printf("Dez\n"); break;
    default: printf("Número Inválido.\n"); break;
  }

  return 0;
}