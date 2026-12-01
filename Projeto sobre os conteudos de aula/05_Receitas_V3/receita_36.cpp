#include <iostream>
#include <list>
#include <algorithm>
using namespace std;

int main(){
    list<int> lista = {30, 10, 20, 10};
    auto it = find(lista.begin(), lista.end(), 20);
    if(it != lista.end()) ++it;
    lista.insert(it, 99);
    for(int n : lista) cout << n << " ";
    return 0;
}
