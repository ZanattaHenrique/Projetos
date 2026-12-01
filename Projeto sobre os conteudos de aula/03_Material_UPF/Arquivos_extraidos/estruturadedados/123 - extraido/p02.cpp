/*
Mudamos o endereço de memoria do ponteiro
*/

#include <iostream>

using namespace std;

int main(){
    int a=5, b=10, c=20;
    int *p;
    
    p = &a;
    cout << p << " " << *p << endl;
    p = &b;
    cout << p << " " << *p << endl;
    p = &c;
    cout << p << " " << *p << endl;

    //cuidado
    // mudando o valor do '*p'
    //mudamos o valor da variavel que ele apontava
    *p = 50;
    cout << c << " " << *p << endl;


    return 0;
}