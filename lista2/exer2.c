#include <stdio.h>

struct Data {
    int dia;
    int mes;
    int ano;
};

int main() {
    struct Data data1, data2;

scanf("%d", &data1.dia);
scanf("%d", &data1.mes);
scanf("%d", &data1.ano);

scanf("%d", &data2.dia);
scanf("%d", &data2.mes);
scanf("%d", &data2.ano);

if (data1.ano < data2.ano || (data1.ano == data2.ano && data1.mes < data2.mes) || (data1.ano == data2.ano && data1.mes == data2.mes && data1.dia < data2.dia)) {
    printf("\n%02d/%02d/%d\n", data1.dia, data1.mes, data1.ano);
} else {
    printf("\n%02d/%02d/%d\n", data2.dia, data2.mes, data2.ano);
}

return 0;
}
