#include <stdio.h>

int main() {
    float salario, novo_salario;

    // Solicita o salário do funcionário
    printf("Digite o salário do funcionário: R$ ");
    scanf("%f", &salario);

    // Verifica se o salário é inferior a 500
    if (salario < 500) {
        novo_salario = salario * 1.30;  // Aplica aumento de 30%
        printf("Salário reajustado: R$ %.2f\n", novo_salario);
    } else {
        printf("O funcionário não tem direito ao aumento.\n");
    }

    return 0;
}
