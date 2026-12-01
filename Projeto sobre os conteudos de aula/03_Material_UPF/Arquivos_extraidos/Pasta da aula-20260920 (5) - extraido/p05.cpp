/// Uso de vetores de struct
#include <iostream>
#include <algorithm>

using namespace std;

//Criamos a struct aluno com as informações dele
struct aluno{
    string nome;
    int matricula;
    float nota;
};

bool ordena(const aluno &a, const aluno &b){
    return a.nome < b.nome; //Ordem decrescente de nome
}

const int NA = 5; //número de alunos
int main(){
    //declarar um vetor do tipo aluno com os valores;
    aluno turma[NA] = {
        {"João Carlos",909090, 9.7},     //0
        {"Ana Claudia", 808080, 8.5},    //1
        {"Arthur", 707070, 10.0},        //2
        {"Carlos Vinícios", 606060, 5.0},//3
        {"Alan Patrick", 505050, 7.1}    //4
    };

    sort(turma,turma+NA,ordena);

    for (int i=0; i<NA; i++){
        cout << "Nome: " << turma[i].nome << ", ";
        cout << "Mat.: " << turma[i].matricula << ", ";
        cout << "Nota: " << turma[i].nota << ".\n";        
    }


    return 0;
}