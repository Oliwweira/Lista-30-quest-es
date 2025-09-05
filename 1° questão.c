#include <stdio.h>

int main() {
    float nota1, nota2, nota3, nota4, media;

    // Entrada das notas
    printf("Digite a primeira nota: ");
    scanf("%f", &nota1);

    printf("Digite a segunda nota: ");
    scanf("%f", &nota2);

    printf("Digite a terceira nota: ");
    scanf("%f", &nota3);

    printf("Digite a quarta nota: ");
    scanf("%f", &nota4);

    // Cálculo da média
    media = (nota1 + nota2 + nota3 + nota4) / 4;

    // Exibe a média
    printf("\nMedia: %.2f\n", media);

    // Verifica se o aluno esta aprovado ou reprovado
    if (media >= 7.0) {
        printf("Situacao: Aprovado\n");
    } else {
        printf("Situacao: Reprovado\n");
    }

    return 0;
}
