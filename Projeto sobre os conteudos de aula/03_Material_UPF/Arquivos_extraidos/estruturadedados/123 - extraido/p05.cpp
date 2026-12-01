// PONTEIROS PARA VETORES
#include <iostream>

using namespace std;

int main(){

    int v[3]={10,20,30};

    /*Quando acessamos o nome do vetor
    estamos acessando end. de mem. do primeiro indice 
    */
    cout << v << endl; 

    int *p;
    p = v; // p = &v[0]
    

    cout << p << " " << *p << endl;
    p++;
    cout << p << " " << *p << endl;



    return 0;
}