#include <stdio.h>
float somar(float a, float b) {
    return a + b;
}
float subtrair(float a, float b) {
    return a - b;
}
float multiplicar(float a, float b) {
    return a * b;
}
float dividir(float a, float b) {
    if (b == 0)
        return 0;
    return a / b;
}
int main() {
    float a, b, resultado;
    int op;
    printf("Digite dois números: ");
    scanf("%f %f", &a, &b);
    printf("Escolha a operação:\n");
    printf("1 - Soma\n2 - Subtração\n3 - Multiplicação\n4 - Divisão\n");
    scanf("%d", &op);
    if (op == 1) {
        resultado = somar(a, b);
    } 
    else if (op == 2) {
        resultado = subtrair(a, b);
    } 
    else if (op == 3) {
        resultado = multiplicar(a, b);
    } 
    else if (op == 4) {
        if (b == 0) {
            printf("Erro: divisão por zero.\n");
            return 0;
        }
        resultado = dividir(a, b);
    } 
    else {
        printf("Operação inválida.\n");
        return 0;
    }

    printf("Resultado: %.2f\n", resultado);

    return 0;
}
