#include <stdio.h>
#include <math.h>

int main() {
    int opcao;

    printf("Menu:\n1 - Soma\n2 - Raiz quadrada\n3 - Finalizar\n");
    printf("Opcao: ");
    scanf("%d", &opcao);

    if (opcao == 1) {
        float a, b;
        printf("Digite dois numeros: ");
        scanf("%f %f", &a, &b);
        printf("Soma = %.2f\n", a + b);
    }
    else if (opcao == 2) {
        float n;
        printf("Digite um numero: ");
        scanf("%f", &n);
        if (n < 0)
            printf("Numero negativo\n");
        else
            printf("Raiz = %.2f\n", sqrt(n));
    }
    else if (opcao == 3) {
        // Finalizar - não faz nada
    }
    else {
        printf("Opcao invalida\n");
    }

    return 0;
}
