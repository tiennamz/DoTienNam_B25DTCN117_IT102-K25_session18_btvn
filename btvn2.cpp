#include<stdio.h>
    int swap(int *a, int *b);
int main() {
    int a=5, b=10;
    printf("gia tri a va b truoc khi doi: %d %d\n", a,b);
    swap(&a,&b);
    printf("gia tri a va b sau khi doi: %d %d", a,b);
    return 0;
}
int swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
return 0;
}