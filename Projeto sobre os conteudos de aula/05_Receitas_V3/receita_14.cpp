#include <iostream>
#include <list>
using namespace std;

int main(){
    list<int> lista = {30, 10, 20};
    for(auto it = lista.begin(); it != lista.end(); ){
        if(*it > 15) it = lista.erase(it);
        else ++it;
    }
    for(int n : lista) cout << n << " ";
    return 0;
}
