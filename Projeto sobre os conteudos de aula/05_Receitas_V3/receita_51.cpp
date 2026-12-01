#include <iostream>
#include <queue>
using namespace std;

int main(){
    queue<int> fila;
    int n, descartados=0;
    while(cin >> n && n > 0){
        if(fila.empty() || 1LL*fila.front()+n <= 50) fila.push(n);
        else descartados++;
    }
    queue<int> copia = fila;
    while(!copia.empty()){cout << copia.front() << " "; copia.pop();}
    cout << endl << fila.size() << " " << descartados;
    return 0;
}
