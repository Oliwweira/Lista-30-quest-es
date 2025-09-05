#include <stdio.h>

int main() {
    int idade, codigo = 0;
    char risco;

    // Entrada
    printf("Digite a idade: ");
    scanf("%d", &idade);

    if (idade < 18 || idade > 70) {
        printf("Nao pode adquirir seguro.\n");
        return 0;
    }

    printf("Digite o grupo de risco (b - baixo, m - medio, a - alto): ");
    scanf(" %c", &risco); // Espaço antes do %c para consumir '\n'

    // Verifica e define código baseado na idade e risco
    if (idade >= 18 && idade <= 24) {
        if (risco == 'b') codigo = 7;
        else if (risco == 'm') codigo = 8;
        else if (risco == 'a') codigo = 9;
    } else if (idade >= 25 && idade <= 40) {
        if (risco == 'b') codigo = 4;
        else if (risco == 'm') codigo = 5;
        else if (risco == 'a') codigo = 6;
    } else if (idade >= 41 && idade <= 70) {
        if (risco == 'b') codigo = 1;
        else if (risco == 'm') codigo = 2;
        else if (risco == 'a') codigo = 3;
    }

    // Verifica se o código foi atribuído (grupo válido)
    if (codigo != 0) {
        printf("Codigo do seguro: %d\n", codigo);
    } else {
        printf("Grupo de risco invalido.\n");
    }

    return 0;
}
