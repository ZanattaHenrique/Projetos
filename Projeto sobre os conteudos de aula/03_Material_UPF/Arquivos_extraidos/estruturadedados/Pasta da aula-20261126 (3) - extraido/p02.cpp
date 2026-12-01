#include <iostream>
#include <list>
#include <iterator>
#include <algorithm>

using namespace  std;

int main(){

    list<int> lista{10,200,300,80,83,20,150,-208,10,-98};

    int alvo;
    cout << "DIGITE O ALVO: ";
    cin >> alvo;

    //Remover os maiores que o alvo
    lista.remove_if([alvo](auto n){ return n > alvo;});

    //Remover exatamente o alvo
    lista.remove(alvo);

    //count_if da biblioteca algorithm
    int contador = count_if(lista.begin(), lista.end(),
                            [](int n) {return n > 150;});

    cout << contador << endl;
    for(auto n:lista){
        cout << n << endl;
    }

    


    return 0;
}