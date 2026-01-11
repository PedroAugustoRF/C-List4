 #include <stdio.h>
#include <locale.h>
int main(void){
    setlocale(LC_ALL, "Portuguese");

    return 0;
}#include <stdio.h>
#include <locale.h>

int main(void) {
    setlocale(LC_ALL, "Portuguese");

    short mes = 0;

    printf("Digite um número inteiro que devolvo o mês correspondente desse número: \n");
    scanf("%d", &mes);

    if(mes == 0){
        printf("Mês inválido \n");
    }
    else if(mes == 1){
        printf("Janeiro \n");
    }
    else if(mes == 2){
        printf("Fevereiro \n");
    }
    else if(mes == 3){
        printf("Março \n");
    }
    else if(mes == 4){
        printf("Abril \n");
    }
    else if(mes == 5){
        printf("Maio \n");
    }
    else if(mes == 6){
        printf("Junho \n");
    }
    else if(mes == 7){
        printf("Julho \n");
    }
    else if(mes == 8){
        printf("Agosto \n");
    }
    else if(mes == 9){
        printf("Setembro \n");
    }
    else if(mes == 10){
        printf("Outubro \n");
    }
    else if(mes == 11){
        printf("Novembro \n");
    }
    else if(mes == 12){
        printf("Dezembro \n");
    }
    else{
        printf("Valor inválido \n");
      }
    return 0;
}