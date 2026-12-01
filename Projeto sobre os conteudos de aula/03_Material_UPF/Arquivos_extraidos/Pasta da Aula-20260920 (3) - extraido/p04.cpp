/// Exemplo função externa
#include <iostream>
#include "funcoes.cpp"

using namespace std;

int main(){
    int n;
    cout << "N: ";
    cin >> n;
    int fat = fatorial(n);

    cout << "O fatorial de N: " << fat << endl;


    return 0;
}