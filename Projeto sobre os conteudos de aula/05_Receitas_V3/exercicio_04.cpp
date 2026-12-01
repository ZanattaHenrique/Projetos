#include <iostream>
#include <queue>
using namespace std;
int main(){
    queue<int> fila;
    int n, concluidas=0, reenfileiradas=0;
    while(cin >> n && n != 0){
        if(n > 0) fila.push(n);
        else if(n == -1){
            if(fila.empty()) {cout << "Nao existem tarefas." << endl; continue;}
            int tempo=fila.front(); fila.pop();
            if(tempo <= 10) concluidas++;
            else {fila.push(tempo-10); reenfileiradas++;}
        }
    }
    cout << "Tarefas concluidas: " << concluidas << endl;
    cout << "Tarefas reenfileiradas: " << reenfileiradas << endl;
    cout << "Tarefas pendentes: " << fila.size() << endl;
    cout << "Tempos restantes: ";
    queue<int> copia=fila;
    while(!copia.empty()){cout << copia.front() << " "; copia.pop();}
    return 0;
}
