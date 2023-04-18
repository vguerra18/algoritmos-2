#include <stdio.h>

struct Data {
    int dia;
    int mes;
    int ano;
};

int compara_data(struct Data d1, struct Data d2) {
    if (d1.ano < d2.ano)
        return -1;
    else if (d1.ano > d2.ano)
        return 1;
    else if (d1.mes < d2.mes)
        return -1;
    else if (d1.mes > d2.mes)
        return 1;
    else if (d1.dia < d2.dia)
        return -1;
    else if (d1.dia > d2.dia)
        return 1;
    else
        return 0;
}

void bubble_sort_datas(struct Data datas[], int n) {
    struct Data temp;
    int i, j;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (compara_data(datas[j], datas[j + 1]) > 0) {
                temp = datas[j];
                datas[j] = datas[j + 1];
                datas[j + 1] = temp;
            }
        }
    }
}

int main() {

    int n, i;
    scanf("%d", &n);
    struct Data datas[n];
    for (i = 0; i < n; i++) {
        scanf("%d %d %d", &datas[i].dia, &datas[i].mes, &datas[i].ano);
    }
    bubble_sort_datas(datas, n);

    for (i = 0; i < n; i++) {
        printf("%02d/%02d/%04d\n", datas[i].dia, datas[i].mes, datas[i].ano);
    }
    return 0;
}
