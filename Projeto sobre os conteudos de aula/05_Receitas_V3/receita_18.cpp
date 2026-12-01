#include <iostream>
#include <queue>
using namespace std;

int main(){
    queue<int> fila;
    fila.push(10);
    fila.push(20);
    fila.push(30);
    if(!fila.empty()){
        int aux = fila.front();
        fila.pop();
        cout << aux << " " << fila.size();
    }
    return 0;
}
