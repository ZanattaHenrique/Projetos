#include <iostream>
#include <list>
#include <string>
using namespace std;
int main(){
    list<int> lista;
    string comando;
    while(cin >> comando){
        if(comando == "SAIR") break;
        else if(comando == "INICIO"){
            int x; if(!(cin >> x)) break;
            lista.push_front(x);
        } else if(comando == "FINAL"){
            int x; if(!(cin >> x)) break;
            lista.push_back(x);
        } else if(comando == "REMOVER"){
            int x; if(!(cin >> x)) break;
            lista.remove(x);
        } else if(comando == "ORDENAR") lista.sort();
        else if(comando == "INVERTER") lista.reverse();
        else if(comando == "PRINT"){
            for(auto it = lista.begin(); it != lista.end(); it++) cout << *it << " ";
            cout << endl;
        } else if(comando == "SIZE") cout << lista.size() << endl;
    }
    return 0;
}
