//Ponteiro para structs

#include <iostream>

using namespace std;

struct aluno{
    int matricula;
    string nome;
};

int main(){

    aluno a ={909090, "Steve Jobs"};
    aluno *p = &a;

    cout << a.matricula << endl; // Acesso direto

    //Acesso indireto ao campo da estrutura (via ponteiro)
    cout << p << " " << p->matricula << endl;

    p->nome = "Paul McCartney";    
    cout << a.nome << endl;


    return 0;
}