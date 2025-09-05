#include <stdio.h>

int main() {
    int numero;

    // Entrada do número
    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    // Verifica se é par ou ímpar
    if (numero % 2 == 0) {
        printf("O numero %d e PAR.\n", numero);
    } else {
        printf("O numero %d e IMPAR.\n", numero);
    }

    return 0;
}
