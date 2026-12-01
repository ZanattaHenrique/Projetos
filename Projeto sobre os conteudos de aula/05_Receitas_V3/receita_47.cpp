#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    int aprovados = 3, total = 5;
    if(total > 0) cout << fixed << setprecision(2) << 100.0 * aprovados / total << "%";
    else cout << "N/A";
    return 0;
}
