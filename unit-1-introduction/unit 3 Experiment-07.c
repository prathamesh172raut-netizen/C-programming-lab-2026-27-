#include <stdio.h>

int main() {
    int intArray[3] = {10, 20, 30};
    float floatArray[3] = {1.5, 2.5, 3.5};
    char charArray[3] = {'A', 'B', 'C'};

    int i;

    printf("Integer Array:\n");
    for (i = 0; i < 3; i++) {
        printf("%d ", intArray[i]);
    }

    printf("\nFloat Array:\n");
    for (i = 0; i < 3; i++) {
        printf("%.1f ", floatArray[i]);
    }

    printf("\nCharacter Array:\n");
    for (i = 0; i < 3; i++) {
        printf("%c ", charArray[i]);
    }

    return 0;
}
