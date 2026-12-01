#include <iostream>
#include <list>
using namespace std;

int main(){
    list<int> lista = {30, 10, 20};
    for(auto it = lista.rbegin(); it != lista.rend(); it++){
        cout << *it << " ";
    }
    cout << endl;
    return 0;
}
