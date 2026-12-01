#include <iostream>
#include <list>
using namespace std;

int main(){
    list<int> lista = {30, 10, 20};
    for(auto it = lista.begin(); it != lista.end(); it++){
        cout << *it << " ";
    }
    cout << endl;
    return 0;
}
