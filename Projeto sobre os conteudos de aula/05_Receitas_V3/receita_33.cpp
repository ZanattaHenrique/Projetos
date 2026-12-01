#include <iostream>
#include <list>
using namespace std;

int main(){
    list<int> lista = {30, 10, 20, 10};
    cout << lista.size() << endl;
    lista.clear();
    cout << lista.size();
    return 0;
}
