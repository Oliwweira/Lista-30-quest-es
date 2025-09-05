#include <stdio.h>

int main() {
    float salario, novo_salario;

    // Solicita o salário do funcionário
    printf("Digite o salário do funcionário: R$ ");
    scanf("%f", &salario);

    // Verifica o salário e aplica o reajuste
    if (salario <= 300) {
        novo_salario = salario * 1.50;  // Reajuste de 50%
    } else {
        novo_salario = salario * 1.30;  // Reajuste de 30%
    }

    // Exibe o salário reajustado
    printf("Salário reajustado: R$ %.2f\n", novo_salario);

    return 0;
}
