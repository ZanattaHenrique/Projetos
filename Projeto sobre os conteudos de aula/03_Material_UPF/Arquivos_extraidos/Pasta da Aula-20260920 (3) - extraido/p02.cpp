#include <iostream>
using namespace std;

void troca_por_valor(int x, int y){
    int aux = x;
    x = y;
    y = aux;

}

void troca_por_referencia(int &x, int &y){
    int aux = x;
    x = y;
    y = aux;

}

int main(){
    int a=3,b=7;

    troca_por_referencia(a,b);

    cout << "a = " << a 
         << ", b = " << b << endl;

    return 0;
}
