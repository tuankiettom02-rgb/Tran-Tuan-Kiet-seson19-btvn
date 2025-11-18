#include <stdio.h>
void copyArray(int *src, int *dest, int n) {
	int i;
    for (i = 0; i < n; i++) {
        *(dest+i) = *(src+i);
    }
}

int main() {
	int i;
    int n = 5;
    int A[] = {1, 2, 3, 4, 5};
    int B[5];
    copyArray(A, B, n);
    printf("Mang B sau khi sao chep:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", B[i]);
    }

    return 0;
}

