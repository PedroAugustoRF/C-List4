#include <stdio.h>
#include <locale.h>
#include <time.h>

int main(){

    setlocale(LC_ALL,"Portuguese");

    time_t now = time(NULL);
    struct tm*local = localtime(&now);
    int diaSemana = local->tm_wday;

    switch(diaSemana) {
        case 0: printf("Domingo. \n"); break;
        case 1: printf("Segunda-Feira. \n"); break;
        case 2: printf("Terça-Feira. \n"); break;
        case 3: printf("Quarta-Feira. \n"); break;
        case 4: printf("Quinta-Feira. \n"); break;
        case 5: printf("Sexta-Feira. \n"); break;
        case 6: printf("Sábado. \n"); break;
    }
    return 0;
}
