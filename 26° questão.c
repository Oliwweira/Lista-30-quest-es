#include <stdio.h>

int main() {
    int num1, num2;
    char op;
    float resultado;

    printf("Digite o primeiro numero inteiro: ");
    scanf("%d", &num1);

    printf("Digite o segundo numero inteiro: ");
    scanf("%d", &num2);

    printf("Digite a operacao (+, -, *, /): ");
    scanf(" %c", &op);  // espaço antes do %c para ignorar \n

    if (op == '+') {
        resultado = num1 + num2;
        printf("Resultado: %.2f\n", resultado);
    }
    else if (op == '-') {
        resultado = num1 - num2;
        printf("Resultado: %.2f\n", resultado);
    }
    else if (op == '*') {
        resultado = num1 * num2;
        printf("Resultado: %.2f\n", resultado);
    }
    else if (op == '/') {
        if (num2 == 0) {
            printf("Erro: divisao por zero nao e permitida.\n");
        } else {
            resultado = (float)num1 / num2;
            printf("Resultado: %.2f\n", resultado);
        }
    }
    else {
        printf("Operacao invalida.\n");
    }

    return 0;
}
