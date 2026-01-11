#include <stdio.h>
#include <locale.h>
#include <conio.h>

int main(){
    setlocale(LC_ALL, "Portuguese");
    char simbolo;

    printf("Digite a simbolo (Apenas esses disponiveis: . , : / \\ | ; { } ( ) [ ] @ ! $ * &)\n");
    simbolo = getche();

    switch(simbolo){
        case '.': printf(": Ponto. \n"); break;
        case ',': printf(": Vírgula. \n"); break;
        case ':': printf(": Dois Pontos. \n"); break;
        case '/': printf(": Barra. \n"); break;
        case '\\': printf(": Contra Barra. \n"); break;
        case '|': printf(": Pipe. \n"); break;
        case ';': printf(": Ponto e Vírgula. \n"); break;
        case '{': printf(": Abre Chaves. \n"); break;
        case '}': printf(": Fecha Chaves. \n"); break;
        case '(': printf(": Abre Parênteses. \n"); break;
        case ')': printf(": Fecha Parênteses. \n"); break;
        case '[': printf(": Abre Colchetes. \n"); break;
        case ']': printf(": Fecha Colchetes. \n"); break;
        case '@': printf(": Arroba. \n"); break;
        case '!': printf(": Exclamação. \n"); break;
        case '$': printf(": Cifrão. \n"); break;
        case '*': printf(": Asterisco. \n"); break;
        case '&': printf(": Ampersand. \n"); break;
        default: printf("Caractere inválido!\n");
    }

    return 0;
}