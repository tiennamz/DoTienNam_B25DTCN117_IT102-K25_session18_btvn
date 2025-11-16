#include<stdio.h>
    int add(int arr[],int n, int value ,int pos);
int main() {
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
    printf("mang vua nhap: \n");
    for (int i=0;i<n;i++) {
        printf("%d ",*(arr+i));
    }
printf("nhap gia tri can them: ");
    scanf("%d",&value);
    printf("nhap vi tri can them:");
    scanf("%d",&pos);
    add(arr,n,value,pos);

    return 0;
}
int add(int arr[],int n, int value ,int pos) {
 for (int i=n;i>pos;i--) {
     arr[i]=*(arr+i-1);
 }
    *(arr+pos)=value;
    n++;
    printf("mang sau khi chen: \n");
    for (int i=0;i<n;i++) {
        printf("%d ",*(arr+i));
    }
    return arr[pos];
}