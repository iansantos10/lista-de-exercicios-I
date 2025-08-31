#include <stdio.h>

int main() {
    float a, b, c;

    printf("Digite os tres lados do triangulo: ");
    scanf("%f %f %f", &a, &b, &c);

    if (a + b > c && a + c > b && b + c > a) {
        if (a == b && b == c) {
            printf("Triangulo Equilatero");
        } else if (a == b || a == c || b == c) {
            printf("Triangulo Isosceles");
        } else {
            printf("Triangulo Escaleno");
        }
    } else {
        printf("Os valores nao formam um triangulo valido.");
    }

    return 0;
}
