#include<stdio.h>
int find(int arr[], int value, int n);
int main () {
    int arr[10];
    int pos=0,value=0;
    int n;
    printf("nhap so phan tu: ");
    scanf("%d",&n);
    printf("nhap mang: ");
    for (int i = 0; i < n; i++) {
        printf("arr[%d]: ", i);
        scanf("%d",arr+i);
    }
    pos = find(arr, value, n);
    if (pos != -1) {
        printf("\nTim thay gia tri tai vi tri: %d\n", pos);
    } else {
        printf("\nKhong tim thay gia tri %d trong mang\n", value);
    }
    return 0;
}
int find(int arr[], int value, int n) {

    printf("nhap gia tri can tim:");
     scanf("%d", &value);
    for (int i=0;i<n;i++) {
     if(value == *(arr+i)) {
         printf("%d", i);
         return i;
     }
 }
return -1;
}