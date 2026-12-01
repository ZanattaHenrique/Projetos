//FIla com struct
#include <iostream>
#include <queue>

using namespace std;

struct pessoa{
    string nome, email;
};

int main(){
    queue<pessoa> fila;
    /*
    Variavel auxiliar, utilizada para
    manipular os valores antes de inserir na 
    fila.
    A aux será utilizada para receber os valores
    do teclado. Esses valores serão adicionados
    na fila;
    */
    pessoa aux;  

    //Ler os valores e adicioná-los na FILA
    while(true){
        cout << "Digite um nome ou 'FIM' para sair\n";
        getline(cin,aux.nome);
        //Para a execução do laço
        if(aux.nome == "FIM"){
            cout << "Você resolveu sair\n";
            break;
        }
        cout << "Email: ";
        getline(cin,aux.email);
        fila.push(aux);
        cout << "T: " << fila.size() << endl;
    }

    //LAÇO QUE PERCORRE A FILA 
    while(!fila.empty()){ //enquanto tiver valores na fila
        cout << fila.front().nome 
             << " "
             << fila.front().email
             << endl;

        fila.pop();

    }


    return 0;
}