#include <stdio.h>

int main() {
    int idade;

    // Entrada da idade
    printf("Digite a idade da pessoa: ");
    scanf("%d", &idade);

    // Verifica e imprime a classificação
    if (idade >= 0 && idade <= 2) {
        printf("Classificacao: Recem-nascido\n");
    } else if (idade >= 3 && idade <= 11) {
        printf("Classificacao: Crianca\n");
    } else if (idade >= 12 && idade <= 19) {
        printf("Classificacao: Adolescente\n");
    } else if (idade >= 20 && idade <= 55) {
        printf("Classificacao: Adulto\n");
    } else if (idade > 55) {
        printf("Classificacao: Idoso\n");

    }

    return 0;
}
