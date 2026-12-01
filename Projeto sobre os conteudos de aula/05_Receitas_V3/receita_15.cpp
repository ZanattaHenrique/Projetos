#include <iostream>
#include <queue>
using namespace std;

int main(){
    queue<int> fila;
    fila.push(10);
    fila.push(20);
    fila.push(30);
    queue<int> copia = fila;
    while(!copia.empty()){
        cout << copia.front() << " ";
        copia.pop();
    }
    cout << endl << fila.size();
    return 0;
}
