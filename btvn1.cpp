#include<stdio.h>
    int main () {
        int choice;
        int number ;
        int *prtNum= &number ;
        printf("nhap lua chon: ");
        scanf("%d",&choice);
        switch(choice) {
            case 1:
                printf("nhap so: ");
                scanf("%d",&number);
                printf("so vua nhap: %d",number);
                break;
            case 2:
                printf("nhap so: ");
                scanf("%d",prtNum);
                printf("so vua nhap: %d",*prtNum);
        }

        return 0;
    }