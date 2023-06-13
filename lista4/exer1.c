#include <stdio.h>
#include <stdlib.h>

int *uniao(int *v1, int *v2, int n1, int n2, int *qtd){

int tam = n1 + n2, aux=0, ref =n1, *v3;
int vet[tam];

for(int i=0; i<n1; i++)
    vet[i] = v1[i];

for(int i=0; i<n2; i++){
    aux=0;
    for(int j=0; j<n1; j++){
        if(vet[j] == v2[i]){
            aux =1;
            tam--;
            j = n1;
        }
    }
    if(aux == 0){
        vet[ref] = v2[i];
        ref++;
    } 
}

v3=(int *)malloc(tam *sizeof(int));

for(int i=0; i<tam; i++)
    v3[i] = vet[i];

*qtd = tam;

return v3;
}

int main(){

int  n1, n2, qtd, *v3;

scanf("%d", &n1);
scanf("%d", &n2);

int v1[n1];
int v2[n2];


for(int i=0; i<n1; i++)
    scanf("%d", &v1[i]);

for(int i=0; i<n2; i++)
    scanf("%d", &v2[i]);


v3 = uniao(v1, v2, n1, n2, &qtd);

for(int i=0; i < qtd; i++)
    printf("%d", v3[i]);

free(v3);
return 0;
}