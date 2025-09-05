#include <stdio.h>

int main() {
    int nums[4];
    int i;

    printf("Digite quatro numeros inteiros:\n");
    for (i = 0; i < 4; i++) {
        scanf("%d", &nums[i]);
    }

    printf("Numeros divisiveis por 2 e 3:\n");
    for (i = 0; i < 4; i++) {
        if (nums[i] % 2 == 0 && nums[i] % 3 == 0) {
            printf("%d\n", nums[i]);
        }
    }

    return 0;
}

