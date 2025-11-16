#include <stdio.h>
#include <string.h>
int main() {
    char inputString[256];
    char reverseString[256];
    printf("Nhap vao mot chuoi bat ky: ");
    fgets(inputString, sizeof(inputString), stdin);
    inputString[strcspn(inputString, "\n")] = '\0';
    int len = strlen(inputString);
    char *p_input = inputString + len - 1;
    char *p_reverse = reverseString;
    while (p_input >= inputString) {
        *p_reverse = *p_input;
        p_input--;
        p_reverse++;
    }
    *p_reverse = '\0';
    printf("Chuoi goc (inputString):  %s\n", inputString);
    printf("Chuoi dao nguoc (reverseString): %s\n", reverseString);
     return 0;
}