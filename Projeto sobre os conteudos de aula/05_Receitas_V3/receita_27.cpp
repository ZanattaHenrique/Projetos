#include <iostream>
#include <list>
using namespace std;

int main(){
    list<int> lista = {30, 10, 20, 10};
    if(!lista.empty()) lista.pop_front();
    for(int n : lista) cout << n << " ";
    return 0;
}
