#include <stdio.h>

int main() {
    float preco, valorFinal;
    int opcao;

    printf("Digite o preco do produto: R$ ");
    scanf("%f", &preco);

    printf("\nEscolha a condicao de pagamento:\n");
    printf("1 - A vista em dinheiro ou cheque (10%% de desconto)\n");
    printf("2 - A vista no cartao (5%% de desconto)\n");
    printf("3 - Em 2 vezes (preco normal)\n");
    printf("4 - Em 3 vezes (acrescimo de 10%% de juros)\n");
    printf("Opcao: ");
    scanf("%d", &opcao);

    if (opcao == 1) {
        valorFinal = preco * 0.90;
    } else if (opcao == 2) {
        valorFinal = preco * 0.95;
    } else if (opcao == 3) {
        valorFinal = preco;
    } else if (opcao == 4) {
        valorFinal = preco * 1.10;
    } else {
        printf("Opcao invalida.\n");
        return 1; // Encerra o programa com erro
    }

    printf("\nValor a pagar: R$ %.2f\n", valorFinal);

    return 0;
}
