#include <stdio.h>
#include <string.h>
int main() {
    char inputString[100];
    char reverseString[100];
    printf("Nhap chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);
    inputString[strcspn(inputString, "\n")] = '\0';
    char *pStart = inputString;
    char *pEnd = inputString + strlen(inputString) - 1;

    int i = 0;
    while (pEnd >= pStart) {
        reverseString[i++] = *pEnd;
        pEnd--;
    }
    reverseString[i] = '\0'; 
    printf("Chuoi ban dau: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}

