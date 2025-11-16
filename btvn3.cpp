#include<stdio.h>
    int sum(int *a, int *b);
int main () {
    int a = 5;
    int b= 10;
    int tong=sum (&a,&b);

    printf("tong hai so: %d",tong);
    return 0;
}
int sum(int *a, int *b) {
    int tong;
        tong = *a + *b;
    return tong;

}