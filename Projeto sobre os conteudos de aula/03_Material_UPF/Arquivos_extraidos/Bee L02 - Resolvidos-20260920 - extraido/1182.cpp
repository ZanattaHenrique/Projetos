#include <iostream>
#include <iomanip>

using namespace std;

int main(){
    int coluna;
    char operacao;
    double N[12][12];
    double soma = 0.0;
    
    cin >> coluna;
    cin >> operacao;    
    
    for(int i = 0; i < 12; i++){
            for(int j = 0; j < 12; j++){
                 cin >> N[i][j];
                   if(j == coluna){
                        soma += N[i][j];
                   }
            }
   }
   
   if(operacao == 'S')
        cout << fixed << setprecision(1) << soma << endl;
    else
        cout << fixed << setprecision(1) << soma/12 << endl;

    return 0;
}