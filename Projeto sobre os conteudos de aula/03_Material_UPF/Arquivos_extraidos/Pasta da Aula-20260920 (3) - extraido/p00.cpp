//PRIMEIRO EXEMPLO DE FUNÇÃO
#include <iostream>

using namespace std;

//Função void não precisa de retorno 
void imprimir(string texto){
    cout << texto << endl;
}

int adiciona(int x, int y){
    int t = x + y;
    return t; // return x+y - pode ser assim
}

int main(){
    imprimir("Alô!");
    int t = 500;
    int x = 10, y=2;
    int soma = adiciona(x,y);
    cout << "A soma é: " << soma << endl;

    /* Serve apenas para mostrar que a variavel
    T da main não é a mesma da variavel T da função
    'adiciona'

    -- Isso é o conceito de variavel local
    
    */

    cout << "O valor do T é: " << t << endl;





    return 0;
}