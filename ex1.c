#include <stdio.h>
#include <locale.h>

int main(void) {
    setlocale(LC_ALL, "Portuguese");

    short mes = 0;

    printf("Digite um número inteiro que devolvo o mês correspondente desse número: \n");
    scanf("%d", &mes);

    if(mes == 0){
        printf("Mês inválido \n");
    }
    if(mes == 1){
        printf("Janeiro \n");
    }
    if(mes == 2){
        printf("Fevereiro \n");
    }
    if(mes == 3){
        printf("Março \n");
    }
    if(mes == 4){
        printf("Abril \n");
    }
    if(mes == 5){
        printf("Maio \n");
    }
    if(mes == 6){
        printf("Junho \n");
    }
    if(mes == 7){
        printf("Julho \n");
    }
    if(mes == 8){
        printf("Agosto \n");
    }
    if(mes == 9){
        printf("Setembro \n");
    }
    if(mes == 10){
        printf("Outubro \n");
    }
    if(mes == 11){
        printf("Novembro \n");
    }
    if(mes == 12){
        printf("Dezembro1 \n");
    }
    return 0;
}