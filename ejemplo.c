#include <stdio.h>

int main (int argc, char *argv[]) {
    int a, b;
    printf("Ingrese el 1er numero: ");
    scanf("%d",&a);
    printf("Ingrese el 2do numero: ");
    scanf("%d",&b);
   printf("%d", sumar(a,b));
    return 0;
}
