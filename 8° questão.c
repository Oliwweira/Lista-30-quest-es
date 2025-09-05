#include <stdio.h>

int main() {
    float nota_lab, nota_av, nota_exame;
    float media_final;

    // Entrada das notas
    printf("Digite a nota do trabalho de laboratorio (0 a 10): ");
    scanf("%f", &nota_lab);

    printf("Digite a nota da avaliacao semestral (0 a 10): ");
    scanf("%f", &nota_av);

    printf("Digite a nota do exame final (0 a 10): ");
    scanf("%f", &nota_exame);

    // Cálculo da média ponderada
    media_final = (nota_lab * 2 + nota_av * 3 + nota_exame * 5) / 10;

    // Exibe a média final
    printf("\nMedia final: %.2f\n", media_final);

    // Determina o conceito
    if (media_final >= 8.0 && media_final <= 10.0) {
        printf("Conceito: A\n");
    } else if (media_final >= 7.0) {
        printf("Conceito: B\n");
    } else if (media_final >= 6.0) {
        printf("Conceito: C\n");
    } else if (media_final >= 5.0) {
        printf("Conceito: D\n");
    } else {
        printf("Conceito: E\n");
    }

    return 0;
}
