#include <iostream>

using namespace std;

//Criamos a struct aluno com as informações dele
struct aluno{
    string nome;
    int matricula;
    float nota;
};

int main(){
    aluno beltrano, ciclano;

    //Outra forma de inserção de dados
    beltrano = {"José Henrique", 707070, 9.3};
    
    cout << "Nome: " << beltrano.nome << endl;
    cout << "Matricula: " << beltrano.matricula << endl;
    cout << "Nota: " << beltrano.nota << endl;


    return 0;
}