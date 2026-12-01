// Primeiro exemplo utilizando stuct
#include <iostream>

using namespace std;

//Criamos a struct aluno com as informações dele
struct aluno{
    string nome;
    int matricula;
    float nota;
};

int main(){
    //fulano e beltrano são variáveis do tipo aluno
    aluno fulano, beltrano;
    /*
    Para acessar cada uma das variáveis 
    da struct utilizamos o ponto(.)
    tanto para inserir valores quanto para exibir
    */
  
    fulano.matricula = 909090;
    fulano.nome = "João Carlos";
    fulano.nota = 9.7;

    cout << "Nome: " << fulano.nome << endl;
    cout << "Matricula: " << fulano.matricula << endl;
    cout << "Nota: " << fulano.nota << endl;

    //Inserção pelo terminal
    cout << "DIGITE o nome, depois a matricula e por último a nota\n";
    getline(cin,beltrano.nome);
    cin >> beltrano.matricula;
    cin >> beltrano.nota;

    //Exibir os dados
    cout << "Nome: " << beltrano.nome << endl;
    cout << "Matricula: " << beltrano.matricula << endl;
    cout << "Nota: " << beltrano.nota << endl;
    

    return 0;
}