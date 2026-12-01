#include <iostream>
#include <list>

using namespace  std;

int main(){

    list<int> lista{10,200,300,80,83,20,150,-208,10,-98};
    //lista.remove(200); //Remove todas as ocorrências
    //lista.remove_if([](auto n){return n>50;}); //Remove os maiores que 50

    //remover os pares
    //lista.remove_if([](auto n){return n%2==0;});

    //Remover os negativos
    //lista.remove_if([](auto n){return n<0;});

    /// Utilizamos o sort da list e não da <algorithm>
    //lista.sort(); //Ordem crescente
    //ordem decrescente ou para uso com struct 
    //lista.sort([](int a, int b){ return a > b;});


    for(auto n:lista){
        cout << n << endl;
    }


    return 0;
}