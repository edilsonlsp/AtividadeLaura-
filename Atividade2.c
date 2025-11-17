#include <stdio.h>

int ano_bissexto(int ano) {

    if (ano % 400 == 0) {
        return 1;
    } 
    else if ((ano % 100 == 0) && (ano % 4 != 0)) {
        return 1;
    }
    else {
        return 0;
    }
}

int main() {
    int ano;

    printf("Digite um ano ai: ");
    scanf("%d", &ano);
    
    if (ano_bissexto(ano)) {
        printf("O ano %d é bissexto.\n", ano);
    } else {
        printf("O ano %d não é bissexto.\n", ano);
    }
    
    return 0;
}
