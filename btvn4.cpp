#include <stdio.h>

int printNum(int num[], int size);

int main() {
    int number[5] = {1, 2, 3, 4, 5};

    printf("Cac phan tu trong mang: ");
    printNum(number, 5);
    printf("\n");

    return 0;
}

int printNum(int num[], int size) {
    for(int i = 0; i < size; i++) {
        printf("%d ", *(num + i));
    }
    return 0;
}