#include <stdio.h>

#define limite_vel 50

void estadoMotor(int *motor){
        *motor = 0;
}

int calcVel(int vel){
    int temp = limite_vel;
    return temp - 3;
}

int safeControl(int *motor, int vel[], int *vetor_vel_final, int cont){
    if(!motor){
        return vel[cont];
    }

    if(vel[cont] > limite_vel){
        estadoMotor(motor);
        vel[cont] = calcVel(vel[cont]);
        
        vetor_vel_final[cont] = vel[cont];
        return vetor_vel_final[cont];
    }

    vetor_vel_final[cont] = vel[cont];
    
    if (vel[cont+1] != -1){
        safeControl(motor, vel, vetor_vel_final, cont+1);
    }

    return vetor_vel_final[cont];
}

int main(){
    int motor = 1, cont = 0;
    int vet_vel[] = {30, 40, 60, 50, 70, -1};
    int vet_vel_final[6];

    for(int i = 0; i < 6; i++){
        vet_vel_final[i] = -1;
    }

    safeControl(&motor, vet_vel, vet_vel_final, cont);

    printf("Estado final do motor: %d\n", motor);

    for(int i = 0; vet_vel_final[i] != -1; i++){
        printf("Vetor final de velocidades na casa %d: %d\n ", i, vet_vel_final[i]);
    }

    return 0;
}
