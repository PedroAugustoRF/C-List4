#include <stdio.h>
#include <locale.h>
int main(void){
    setlocale(LC_ALL, "Portuguese");

    short mes = 0;

    printf("Digite um número inteiro que devolvo o mês correspondente desse número: \n");
    scanf("%d", &mes);

    if(mes == 1){
        printf("Jan.\n");
    }else{
        if(mes == 2){
            printf("Fev.\n");
        }else{
            if(mes == 3){
                printf("Mar.\n");
            }else{
                if(mes == 4){
                    printf("Abr.\n");
                }else{
                    if(mes == 5){
                        printf("Mai.\n");
                    }else{
                        if(mes == 6){
                            printf("Jun.\n");
                        }else{
                            if(mes == 7){
                                printf("Jul.\n");
                            }else{
                                if(mes == 8){
                                    printf("Ago.\n");
                                }else{
                                    if(mes == 9){
                                        printf("Set.\n");
                                    }else{
                                        if(mes == 10){
                                            printf("Out.\n");
                                        }else{
                                            if(mes == 11){
                                                printf("Nov.\n");
                                            }else{
                                                if(mes == 12){
                                                    printf("Dez.\n");
                                                }else{
                                                    printf("Valor Inválido.\n");
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }


    return 0;
}