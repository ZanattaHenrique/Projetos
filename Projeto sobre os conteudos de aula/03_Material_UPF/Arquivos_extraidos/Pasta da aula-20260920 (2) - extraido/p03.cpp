/*
Exemplo de passagem de valor por 
parametro e por referencia*/

#include <iostream>

using namespace std;


// Por referencia 'float &a' 
   // - A variavel da função ela vai usar o mesmo end. de memória (referenciar aquele endereço)
   //

// Por valor: 'float a': Cria uma cópia na memoria
void adiciona(float &a, float &b){
    a+=b; //a = a + b;
    cout << "Na função adiciona: " << a << endl;
}

int main(){
    float x=10, y=0.5;
    adiciona(x,y);
    cout << "Na main: " << x << endl;

    return 0;
}
