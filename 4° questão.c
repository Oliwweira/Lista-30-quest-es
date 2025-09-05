#include <stdio.h>

int main() {
    int idade;

    // Solicita a idade do usuário
    printf("Digite a sua idade: ");
    scanf("%d", &idade);

    // Verifica se é maior de idade
    if (idade >= 18) {
        printf("Você é maior de idade.\n");
    } else {
        printf("Você é menor de idade.\n");
    }

    return 0;
}
