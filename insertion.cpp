#include <iostream>
#include "portable_utils.h"
#define TAM 10

using namespace std;

void imprimir_vetor(int vetor[TAM]){
    cout << "\n";
    for(int i = 0; i < TAM; i++){
        if(i != TAM -1){
            cout << vetor[i] << " - ";
        }else{
            cout << vetor[i];
        }
    }
}

void insertion_sort(int vetor[TAM]) {
    int i, j, atual;
    for (i=1; i<TAM; i++) {
        atual = vetor[i];
        j = i-1;

        while ((j >= 0) && (atual < vetor[j])){
            vetor[j+1] = vetor[j];
            j--;
        }
        vetor[j+1] = atual;
        imprimir_vetor(vetor);
    }

}

int main(){

    int  vetor[TAM] = {10,9,8,7,6,5,4,3,2,1};
    //int  vetor[TAM] = {1,2,3,4,5,6,7,8,9,10};
    Clear();
    imprimir_vetor(vetor);
    insertion_sort(vetor);

    return 0;
}