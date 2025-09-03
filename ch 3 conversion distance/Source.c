
#pragma warning(disable:4996)
#include <stdio.h>

int main() {
    float kilometres, yards;
    printf("kilometres  \n");
    scanf("%f", &kilometres);

    yards = kilometres * 1093.61;

    printf(" yards = %.2f", yards);

    return 0;
}