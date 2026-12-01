#include <iostream>

using namespace std;

struct node{
    string nome_livro;
    node *next;
    node *previous;
};

class Biblioteca{
private:
    node *inicio;
    node *fim;


public:
    Biblioteca(){
        node *inicio = nullptr;
        node *fim = nullptr;
    }

    void inserir(string nome){
        node *novo = new node;
        novo->nome_livro = nome;
        novo->next = nullptr;
        novo->previous = nullptr;

        if(inicio == nullptr){
            inicio = novo;
            fim = novo;
        }
        else{
            fim->next = novo;
            novo->previous = fim;
            fim = novo;
        }
    }

    void exibir_inicio(){

        node *atual = inicio;

        while(atual != nullptr){

            cout << atual->nome_livro << endl;

            atual = atual->next;
        }
    }
    void exibir_fim(){
        node *atual = fim;

        while(atual != nullptr){

            cout << atual->nome_livro << endl;

            atual = atual->previous;
        }
    }

    void remover(string nome){
        node *atual = inicio;

        while(atual != nullptr && atual->nome_livro != nome){
            atual = atual->next;
        }
        if(atual == nullptr){
            cout << "Livro nao encontrado..." << endl;
            return;
        }
        else if(atual == fim){
            fim = atual->previous;
            fim->next = nullptr;
        }
        else{
            atual->previous->next = atual->next;
            atual->next->previous = atual->previous;
        }
        delete atual;
        cout << "Livro removido com sucesso..." << endl;
    }
};



int main(){

    Biblioteca biblioteca;

    string nome_livro;

    cout << "Digite o nome de 5 livros:" << endl;

    for(int i = 0; i < 5; i++){

        getline(cin >> ws, nome_livro);

        biblioteca.inserir(nome_livro);
    }

    cout << "\nLivros do inicio ao fim:" << endl;
    biblioteca.exibir_inicio();

    cout << "\nLivros do fim ao inicio:" << endl;
    biblioteca.exibir_fim();

    cout << "\nDigite o nome do livro que deseja remover: ";
    getline(cin >> ws, nome_livro);

    biblioteca.remover(nome_livro);

    cout << "\nLista atualizada do inicio ao fim:" << endl;
    biblioteca.exibir_inicio();

    cout << "\nLista atualizada do fim ao inicio:" << endl;
    biblioteca.exibir_fim();

    return 0;
}
