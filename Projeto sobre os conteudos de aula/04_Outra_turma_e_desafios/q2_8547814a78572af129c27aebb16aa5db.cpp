#include <iostream>
#include <iomanip>
#include <algorithm>
#include <vector>

using namespace std;

bool ordenarDecrescente(int &a, int &b){
    return a > b;
}


int main(){

    vector<int> iniciantes;
    int qntdIniciantes = 0;

    vector<int> veteranos;
    int qntdVeteranos = 0;

    while (true){

        int pontos;
        cin >> pontos;

        if (pontos > 0){

            if (pontos < 1000){
                iniciantes.push_back(pontos);
                qntdIniciantes++;
            }
            else if (pontos >= 1000){
                veteranos.push_back(pontos);
                qntdVeteranos++;
            }

        }
        else {

            sort(iniciantes.begin(), iniciantes.end());
            sort(veteranos.begin(), veteranos.end(), ordenarDecrescente);

            cout << "Iniciantes: " << qntdIniciantes << " | " << "Veteranos: " << qntdVeteranos << endl;
            cout << "Iniciantes (ordem crescente): ";

            for (int i = 0; i < iniciantes.size(); i++){
                cout << iniciantes[i] << " ";
            }

            cout << endl << "Veteranos (ordem decrescente): ";

            for (int i = 0; i < veteranos.size(); i++){
                cout << veteranos[i] << " ";
            }

            double somaPontos = 0;
            double somaJogadores = qntdIniciantes+qntdVeteranos;

            for (int i = 0; i < iniciantes.size(); i++){
                somaPontos += iniciantes[i];
            }

            for (int i = 0; i < veteranos.size(); i++){
                somaPontos += veteranos[i];
            }

            double mediaPontos = somaPontos/somaJogadores;

            cout << endl << fixed << setprecision(2) << "Média global: " << mediaPontos << endl;
            
            auto maxIniciantes = max_element(iniciantes.begin(), iniciantes.end());
            auto maxVeteranos = max_element(veteranos.begin(), veteranos.end());
            auto minIniciantes = min_element(iniciantes.begin(), iniciantes.end());
            auto minVeteranos = min_element(veteranos.begin(), veteranos.end());

            cout << "Pontuações (Iniciantes) | Máxima: " << *maxIniciantes << " | Mínima: " << *minIniciantes << endl;
            cout << "Pontuações (Veteranos) | Máxima: " << *maxVeteranos << " | Mínima: " << *minVeteranos << endl;


            return 0;

            
        }
        
    }

    return 0;
}