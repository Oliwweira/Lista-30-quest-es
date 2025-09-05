#include <stdio.h>

int main() {
    int codigo;

    // Entrada do código do cargo
    printf("Digite o codigo do cargo do funcionario (1 a 5): ");
    scanf("%d", &codigo);

    printf("\n");

    // Verifica e imprime o cargo e o aumento
    if (codigo == 1) {
        printf("Cargo: Escriturario\n");
        printf("Percentual de aumento: 50.00%%\n");
    } else if (codigo == 2) {
        printf("Cargo: Secretario\n");
        printf("Percentual de aumento: 35.00%%\n");
    } else if (codigo == 3) {
        printf("Cargo: Caixa\n");
        printf("Percentual de aumento: 20.00%%\n");
    } else if (codigo == 4) {
        printf("Cargo: Gerente\n");
        printf("Percentual de aumento: 10.00%%\n");
    } else if (codigo == 5) {
        printf("Cargo: Diretor\n");
        printf("Nao tem aumento.\n");
    } else {
        printf("Codigo invalido. Nao corresponde a nenhum cargo.\n");
    }

    return 0;
}
