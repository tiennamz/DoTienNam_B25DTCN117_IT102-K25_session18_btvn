#include <stdio.h>
void hamSapXep(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {

        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

}
int main() {
    int mang[] = {45, 2, 19, 100, 8, 1, 55};
    int n = sizeof(mang) / sizeof(mang[0]);
    printf("Mang TRUOC khi sap xep: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", mang[i]);
    }
    printf("\n");
    hamSapXep(mang, n);
    printf("Mang SAU khi sap xep:  ");
    for (int i = 0; i < n; i++){
        printf("%d ", mang[i]);
    }
    printf("\n");
    return 0;
}