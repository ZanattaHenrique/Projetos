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
    /*
    1º Critério: Ordem decrescente de nota
    2º critério: Notas iguais, ordena pelo nome em ordem alfabetica
    3º Critério: Notas e nomes iguais, ordena pela matricula em ordem decrescente
    */
    return (a.nota > b.nota) || // 1 critério 
           (a.nota == b.nota && a.nome < b.nome) || // 2º criterio
           (a.nota == b.nota && a.nome == b.nome && a.matricula > b.matricula); //3º critério
}

const int NA = 5; //número de alunos
int main(){
    //declarar um vetor do tipo aluno com os valores;
    aluno turma[NA] = {
        {"Ana Claudia", 909090, 9.7},     //0
        {"Ana Claudia", 808080, 9.7},    //1
        {"Arthur", 707070, 10.0},        //2
        {"Carlos Vinícios", 606060, 9.7},//3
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