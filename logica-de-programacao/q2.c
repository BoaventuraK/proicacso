#include <stdio.h>

#define dist_perigo 20
#define tam_vet 5

int isPerigoso(int distancia);
int sonar(int vet_distancias[], int *qtd, int soma, int cont);

int main(){
    int vet_distancias[] = {10, 20, 30, 40, 22};
    int qtd = 0, soma = 0, media = 0, cont = 0;

    media = sonar(vet_distancias, &qtd, soma, cont) / qtd;

    printf("Media: %d, qtd: %d\n", media, qtd);

    return 0;
}

int isPerigoso(int distancia){
    if(distancia <= dist_perigo){
        return 1;
    }

    return 0;
}

int sonar(int vet_distancias[], int *qtd, int soma, int cont){

    if(cont == tam_vet){
        return soma;
    }

    if(isPerigoso(vet_distancias[cont])){
        *qtd+=1;
        soma += vet_distancias[cont];
    }

    return sonar(vet_distancias, qtd, soma, cont+1);

}