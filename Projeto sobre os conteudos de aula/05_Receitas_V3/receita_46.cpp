#include <iostream>
#include <queue>
using namespace std;

int main(){
    queue<int> fila;
    int descartados = 0;
    int n;
    while(cin >> n && n > 0){
        if(n > 50) descartados++;
        else fila.push(n);
    }
    cout << fila.size() << " " << descartados;
    return 0;
}
