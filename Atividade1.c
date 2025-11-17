#include <stdio.h> 

float calcular_media (int vetor[], int tamanho) {
  int soma = 0;
  for (int i = 0; i < tamanho; i++) {
    soma += vetor[i];
  }
  return (float) soma / tamanho;
}
int encontrar_maior (int vetor[], int tamanho) {
  int maior = vetor[0];
  for (int i = 1; i < tamanho; i++) {
    if (vetor[i] > maior) {
      maior = vetor[i];
    }
  }
  return maior;
}
int encontrar_menor (int vetor[], int tamanho) {
  int menor = vetor[0];
  for (int i = 1; i < tamanho; i++) {
    if (vetor[i] < menor ) {
      menor = vetor[i];
    }
    return menor;
  }
  int encontrar_pares (int vetor[], int tamanho); {
    int pares = 0;
    for (int i = 0; i < tamanho; i++) {
      if (vetor[i] % 2)
        pares++;
    }
    return pares;
  }
    int main() { 
    int vetor[10];

    for (int i = 0; i < 10; i++);
    printf("Digite o %dº número: ", i + 1);
    scanf ("%d", &vetor[i]);

  }
    printf("Média: %.2f\n", calcular_media(vetor, 10));
    printf("Maior número: %d\n", encontrar_maior(vetor, 10));
    printf("Menor número: %d\n", encontrar_menor(vetor, 10));
    printf("Quantidade de números pares: %d\n", encontrar_pares(vetor, 10));

    return 0; 

  }
