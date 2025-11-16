#include<stdio.h>
void del(int arr[], int n, int pos);
    int main() {
        int arr[10];
        int pos=0;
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

        printf("\nnhap vi tri can xoa:");
        scanf("%d",&pos);
        del(arr,n,pos);

        return 0;
    }
void del(int arr[], int n, int pos) {
        for (int i=pos;i<n-1;i++) {
            *(arr + i)=*(arr+i+1);

        }
        n--;
        printf("mang sau khi xoa: \n");
        for (int i=0;i<n;i++) {
            printf("%d ",*(arr+i));
        }

    }