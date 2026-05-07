#include <stdio.h>
#include "sumar.h"
#include "restar.h"
#include "multiplicar.h"
#include "dividir.h"
int main (int argc, char *argv[]) {
    int a, b;
    printf("Ingrese el 1er numero: ");
    scanf("%d",&a);
    printf("Ingrese el 2do numero: ");
    scanf("%d",&b);
   printf("%d\n", sumar(a,b));
    printf("%d\n", restar(a,b));
    printf("%d\n", multiplicar(a,b));
    printf("%d\n", dividir(a,b));
     if (b != 0) {
        printf("Division: %d\n", dividir(a, b));
    } else {
        printf("No se puede dividir entre cero\n");
    }
    return 0;
}
