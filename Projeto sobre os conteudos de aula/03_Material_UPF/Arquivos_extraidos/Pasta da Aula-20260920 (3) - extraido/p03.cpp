#include <iostream>

using namespace std;

void dobrar(int v[], int tamanho){

    //---------------------------
    //caso quiser criar um backup
    int copia[tamanho];
    for(int i=0;i<tamanho;i++){
        copia[i] = v[i];        
    }
    
    copia[2] = 0;//Alteração é feita na copia e não na referência 
    //-------------------------------------

    for(int i=0;i<tamanho;i++){
        v[i] = v[i] * 2;        
    }

}

int main(){
    int vet[3] = {1,2,3};
    dobrar(vet,3); 
    /// Vetores são sempre passados por referência
    for(int i=0; i<3;i++){
        cout << vet[i] << " ";
    }

    return 0;
}