#include <iostream>
#include <list>

using namespace std;

int main(){

    list<int> lista;
    lista.push_front(10); //insere no inicio
    lista.push_back(20); //insere no final
    lista.push_front(30);
    lista.push_back(40);

    //lista.pop_back(); //Remove no final (calda)
    //lista.pop_front(); //Remove no inicio (head)

    //30,10,20,40

    for(auto n:lista){
        cout << n << endl;
    }

    //ordem reversa
    for(auto it=lista.rbegin(); it != lista.rend();it++){
        cout << *it << " ";
    }
    cout << endl;

    return 0;
}