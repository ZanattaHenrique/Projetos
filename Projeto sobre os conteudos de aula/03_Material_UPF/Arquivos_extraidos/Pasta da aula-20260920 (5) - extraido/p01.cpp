//Vamos criar nossa função de ordenação
#include <iostream>
#include <algorithm>

using namespace std;

//critério de ordenação
bool ordena(float a, float b){
    return a > b; // '>' ordem decrescente
}
int main(){
    const int N = 5;
    float v[N]{9.5, 1.7, 8.3, 1.6, 9.6};
    /*
    1º nome do vetor,
    2º nome do vetor + tamanho
    3º função de ordenação criada
    */
    sort(v,v+N,ordena); //ordenação
    for(int i=0; i<N; i++){
        cout << v[i] << " ";
    }
    return 0;
}