#include <iostream>
#include <queue>
using namespace std;

int main(){
    queue<int> fila;
    fila.push(10);
    fila.push(20);
    fila.push(30);
    cout << fila.size() << endl;
    cout << boolalpha << fila.empty();
    return 0;
}
