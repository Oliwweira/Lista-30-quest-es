#include <stdio.h>

int main() {
    float nota1, nota2, nota3, media;

    // Entrada das 3 notas
    printf("Digite a primeira nota: ");
    scanf("%f", &nota1);

    printf("Digite a segunda nota: ");
    scanf("%f", &nota2);

    printf("Digite a terceira nota: ");
    scanf("%f", &nota3);

    // Cálculo da média aritmética
    media = (nota1 + nota2 + nota3) / 3;

    // Impressão da média
    printf("\nMedia: %.2f\n", media);

    // Verifica a situação do aluno
    if (media < 5.0) {
        printf("Situacao: Reprovado\n");
    } else if (media < 7.0) {
        printf("Situacao: Exame\n");
    } else if (media <= 10.0) {
        printf("Situacao: Aprovado\n");
    } else {
        printf("Media invalida. Verifique as notas.\n");
    }

    return 0;
}
