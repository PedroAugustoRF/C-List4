#include <stdio.h>
#include <locale.h>

int main(void) {
    setlocale(LC_ALL, "Portuguese");

    short mes = 0;

    printf("Digite um número inteiro que devolvo o mês correspondente desse número: \n");
    scanf("%d", &mes);

    if(mes > 1 || mes < 12){
      if(mes == 1){
          printf("Jan.\n");
      }
          if(mes == 2){
              printf("Fev.\n");
          }
              if(mes == 3){
                  printf("Mar.\n");
              }
                  if(mes == 4){
                      printf("Abr.\n");
                  }
                      if(mes == 5){
                          printf("Mai.\n");
                      }
                          if(mes == 6){
                              printf("Jun.\n");
                          }
                              if(mes == 7){
                                  printf("Jul.\n");
                              }
                                  if(mes == 8){
                                      printf("Ago.\n");
                                  }
                                      if(mes == 9){
                                          printf("Set\n");
                                      }
                                          if(mes == 10){
                                              printf("Out.\n");
                                          }
                                              if(mes == 11){
                                                  printf("Nov.\n");
                                              }
                                                  if(mes == 12){
                                                      printf("Dez.\n");
                                                  }
    }
    return 0;
}