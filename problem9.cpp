#include <iostream>
using namespace std;
double square(double x) {
    return x*x;
}
double cube(double x) {
    return x*x*x;
}
int main() {
    double x;
    cin>>x;
    double(*fp[2])(double)={square,cube};
    cout<<fp[0](x)<<" "<<fp[1](x)<<endl;
}