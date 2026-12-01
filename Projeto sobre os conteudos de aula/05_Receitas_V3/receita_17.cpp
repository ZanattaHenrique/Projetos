#include <iostream>
#include <queue>
#include <iomanip>
using namespace std;

int main(){
    queue<int> fila;
    fila.push(10);
    fila.push(20);
    fila.push(30);
    queue<int> copia = fila;
    double soma = 0;
    while(!copia.empty()){
        soma += copia.front();
        copia.pop();
    }
    cout << "Soma: " << soma << endl;
    if(!fila.empty()) cout << fixed << setprecision(2) << soma / fila.size();
    return 0;
}
