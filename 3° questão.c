#include <stdio.h>

int main() {
    char senha[20];

    // Solicita a senha do usuário
    printf("Digite a senha: ");
    scanf("%s", senha);

    // Verifica se a senha está correta
    if (strcmp(senha, "ASDFG") == 0) {
        printf("Acesso permitido.\n");
    } else {
        printf("Acesso negado.\n");
    }

    return 0;
}
