#include <stdio.h>

struct Retangulo {
    float base;
    float altura;
};

int main() {

struct Retangulo r1, r2;
float area1, perimetro1, area2, perimetro2;

scanf("%f %f", &r1.base, &r1.altura);

scanf("%f %f", &r2.base, &r2.altura);

area1 = r1.base * r1.altura;
perimetro1 = 2 * (r1.base + r1.altura);

area2 = r2.base * r2.altura;
perimetro2 = 2 * (r2.base + r2.altura);

printf("%.2f\n", area1);
printf("%.2f\n", perimetro1);
printf("%.2f\n", area2);
printf("%.2f\n", perimetro2);

return 0;
}
