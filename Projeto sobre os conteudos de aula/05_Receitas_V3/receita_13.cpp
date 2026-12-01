#include <iostream>
#include <list>
#include <algorithm>
using namespace std;

int main(){
    list<int> lista = {30, 10, 20};
    if(!lista.empty()){
        cout << *max_element(lista.begin(), lista.end()) << " "
             << *min_element(lista.begin(), lista.end());
    }
    return 0;
}
