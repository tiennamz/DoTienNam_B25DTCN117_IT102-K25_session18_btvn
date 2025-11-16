#include<stdio.h>
int update(int arr[], int pos, int value);
int main () {
    int arr[5] = {1, 2, 3, 4, 5};
update(arr, 0, 1);
    return 0;
}
int update(int arr[], int pos, int value) {
    printf("nhap vi tri can cap nhat: ");
    scanf("%d", &pos);
    printf("nhap gia tri can cap nhat: ");
    scanf("%d", &value);
    for (int i = 0; i < 5; i++) {
        arr[pos]=value;
    }

    for (int i = 0; i < 5; i++) {
        printf("%d ",*(arr+i));
    }
}
