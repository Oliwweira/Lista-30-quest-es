#include <stdio.h>

int main() {
    float altura, peso_ideal;
    char sexo;

    // Solicita a altura da pessoa
    printf("Digite a altura (em metros): ");
    scanf("%f", &altura);

    // Solicita o sexo da pessoa
    printf("Digite o sexo (H para homem, M para mulher): ");
    scanf(" %c", &sexo);  // O espaço antes de %c evita erro de leitura

    // Verifica o sexo e calcula o peso ideal
    if (sexo == 'H' || sexo == 'h') {
        peso_ideal = (72.7 * altura) - 58;
        printf("Peso ideal para homem: %.2f kg\n", peso_ideal);
    } else if (sexo == 'M' || sexo == 'm') {
        peso_ideal = (62.1 * altura) - 44.7;
        printf("Peso ideal para mulher: %.2f kg\n", peso_ideal);
    } else {
        printf("Sexo inválido. Use 'H' para homem ou 'M' para mulher.\n");
    }

    return 0;
}
