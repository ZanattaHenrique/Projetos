#include <iostream>
#include <algorithm> //sort

using namespace std;


struct veiculo{
    string modelo;
    float valor;
    int ano;
};

bool ordenacao(const veiculo &a,const veiculo &b){
    //> é decrescente < é crescente
    return (a.valor > b.valor) || // primeiro critério
           (a.valor == b.valor && a.ano > b.ano) || // 2º critério
           (a.valor == b.valor && a.ano == b.ano && a.modelo < b.modelo); // 3º critério

}
int main(){
    int N;
    cin >> N;
    veiculo revenda[N];
    //Leitura das informações
    for(int i=0; i<N; i++){
        cin >> revenda[i].modelo; //Leitura do modelo
        //getline(cin,revenda[i].modelo) //caso o modelo seja uma string composta (com espaços em branco)
        cin >> revenda[i].valor;
        cin >> revenda[i].ano;
    }

    sort(revenda,revenda+N, ordenacao); // ordenação

    //Exibe os valores ordenados
    for(int i=0; i<N; i++){
        cout << revenda[i].modelo << " " 
             << revenda[i].valor  << " "
             << revenda[i].ano    << endl;
    }

    return 0;
}