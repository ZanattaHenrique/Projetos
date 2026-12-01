//Definimos os valores no momento da declaração do vetor
//Percorremos o vetor para realizar a soma dos valores
#include <iostream>
#include <iomanip>


using namespace std;

int main(){

    float vet[]{9.030, 3.120, 4.011, 2.333, 0.579};
    //TO DO:
    //Façam a soma dos valores do vetor e exiba o resulta
    
    float soma = 0.0;
    for(int i=0; i<5; i++){
        soma = soma + vet[i];// soma+=vet[i];
    }

    cout << "Total: " << fixed 
         << setprecision(2) << soma << endl;
    //Exibir com 2 casas decimais



    return 0;
}