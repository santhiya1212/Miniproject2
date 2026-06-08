#include <stdio.h>

int main() {
    char str[] = "Hello";
    int n = sizeof(str) / sizeof(str[0]);
    printf("Length = %d\n", n);
    return 0;
}