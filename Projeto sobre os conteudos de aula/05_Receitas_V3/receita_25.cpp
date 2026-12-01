#include <iostream>
#include <list>
using namespace std;

int main(){
    list<int> lista = {30, 10, 20, 10};
    lista.push_front(50);
    for(int n : lista) cout << n << " ";
    return 0;
}
