#include <stdio.h>
#include <locale.h>
#include <math.h>

int main(void){
    setlocale(LC_ALL, "Portuguese");
    short int caso = 0;
    int numUm = 0, numDois = 0;
    float calc = 0.0;

    printf("Programa Calculadora Simples\n");
    printf("\n(1) Somar dois números inteiros\n");
    printf("(2) Multiplicar dois números inteiros\n");
    printf("(3) Dividir dois números inteiros\n");
    printf("(4) Calcular a raiz quadrada de um número inteiro\n");
    printf("(0) Encerrar o programa\n");
    printf("\nSua opção: \n");
    scanf("%d", &caso);

    switch(caso) {
        case 1:
            printf("Digite um numero: \n");
            scanf("%d", &numUm);
            printf("Digite outro numero: \n");
            scanf("%d", &numDois);

            numUm += numDois;

            printf("Resultado: %d", numUm);
            break;

        case 2:
            printf("Digite um numero: \n");
            scanf("%d", &numUm);
            printf("Digite outro numero: \n");
            scanf("%d", &numDois);

            numUm *= numDois;

            printf("Resultado: %d", numUm);
            break;

        case 3:
            printf("Digite um numero: \n");
            scanf("%d", &numUm);
            printf("Digite outro numero: \n");
            scanf("%d", &numDois);

            if(numDois <=0) {
                printf("Não pode dividir um numero por 0! \n");
            }
            else {
                calc = (float)numUm/numDois;
            }

            printf("Resultado: %.2f", calc);
            break;

        case 4:
            printf("Digite um numero: \n");
            scanf("%d", &numUm);

            calc = sqrt(numUm);

            printf("Resultado: %.2f", calc);
            break;

        case 0: printf("Programa encerrado \n");break;
        default: printf("Valor invalido\n");
    }

    return 0;
}
