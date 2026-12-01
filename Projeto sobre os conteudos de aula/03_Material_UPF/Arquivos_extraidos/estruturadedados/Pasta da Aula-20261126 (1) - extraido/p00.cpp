/*
PRIMEIRO EXEMPLO UTILIZANDO FILA - FIFO
FIRST IN FIRST OUT
PRIMEIRO A ENTRAR É O PRIMEIRO A SAIR
*/
#include <iostream>
#include <queue>

using namespace std;

int main(){

    queue<int> fila;

    //Adiciona o valor 100 no final da fila
    fila.push(100); 
    fila.push(200);
    fila.push(300);
    fila.push(400); 
    fila.push(500);
    fila.push(600);

    cout << "Tamanho : " << fila.size() << endl;
    cout << "Inicio: " << fila.front() << endl;
    cout << "Fim: " << fila.back() << endl;

    //Percorro a fila enquanto tiver valores
    while(!fila.empty()){ //while(fila.size() > 0_
        cout << "Tamanho : " << fila.size() << endl;
        cout << "Inicio: " << fila.front() << endl; //Primeiro elemento
        cout << "Fim: " << fila.back() << endl; // Ultimo elemento
        cout << endl;
        fila.pop(); // Remove o primeiro elemento
    }

    return 0;
}
