#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

void BoyerMoore(int group[], int max){
    int cont=0;
    int major=0;
    int i;
    for(i=0;i<max;i++){
        if(cont==0){
            major=group[i];
            cont=1;
        }
        else if(group[i]==major){
            cont++;
        }
        else{
            cont--;
        }
    }
    printf("O mais votado foi o candidato numero %d",major);
}

int main(){
    int candidato, i;
    scanf("%d",&candidato);
    int votos[candidato];
    for(i=0;i<candidato;i++){
        int num;
        scanf("%d",&num);
        votos[i]=num;
    }
    BoyerMoore(votos,candidato);
    return 0;
}
