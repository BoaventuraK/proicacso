#include <stdio.h>

#define tam_tarefa 5

typedef struct tarefa{
    int consumo;
    int duracao;
} Tarefa;


void executar_ciclo(const Tarefa tarefa[], int cont, int *bateria, int *tempo_total);
int consumo_da_tarefa(Tarefa tarefa);

int main(){
    Tarefa tarefa[tam_tarefa] = {{17, 5},{6, 2},{8, 1},{2, 3},{1, 3}};
    int bateria = 100, tempo_tota = 0, cont = 0; 

    executar_ciclo(tarefa, cont, &bateria, &tempo_tota);

    printf("Apos realizar as tarefas em um tempo de %d seg, o robo possui: %d%% de bateria\n", tempo_tota, bateria);

    return 0;
}

void executar_ciclo(const Tarefa tarefa[], int cont, int *bateria, int *tempo_total){
    if(*bateria <= 0 || cont >= 5){
        return;
    }
    
    *bateria -= consumo_da_tarefa(tarefa[cont]);
    *tempo_total += tarefa[cont].duracao;

    executar_ciclo(tarefa, cont+1, bateria, tempo_total);

    if(*bateria < 0){
        *bateria = 0;
    }

    cont++;
}

int consumo_da_tarefa(Tarefa tarefa){

    return tarefa.consumo * tarefa.duracao;

}
