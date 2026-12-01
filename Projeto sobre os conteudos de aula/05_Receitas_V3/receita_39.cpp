#include <iostream>
#include <list>
using namespace std;

int main(){
    list<int> lista = {30, 10, 20, 10};
    int pos = 2;
    if(pos >= 0 && pos < lista.size()){
        auto it = lista.begin();
        for(int i = 0; i < pos; i++) ++it;
        cout << *it;
    }
    return 0;
}
