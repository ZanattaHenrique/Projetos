#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
using namespace std;

int main(){
    vector<double> v = {8.1,8.9,7.5};
    sort(v.begin(), v.end(), [](double a,double b){return a>b;});
    for(double n : v) cout << fixed << setprecision(2) << n << " ";
    return 0;
}
