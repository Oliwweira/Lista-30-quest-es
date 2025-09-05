#include <stdio.h>

int main() {
    int num1, num2;

    // Entrada dos dois números
    printf("Digite o primeiro numero: ");
    scanf("%d", &num1);

    printf("Digite o segundo numero: ");
    scanf("%d", &num2);

    // Verifica e imprime o menor número
    if (num1 < num2) {
        printf("O menor numero é: %d\n", num1);
    } else if (num2 < num1) {
        printf("O menor numero é: %d\n", num2);
    } else {
        printf("Os dois numeros sao iguais: %d\n", num1);
    }

    return 0;
}
