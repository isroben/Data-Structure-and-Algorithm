#include <iostream>

double powerPos(double base, long long exp){
    if(exp == 0) return 1.0;
    double half = powerPos(base, exp/2);
    if(exp%2 == 0) return (half * half);
    
    return base* half* half;
}
double power(double base, long long exp){
    if(exp < 0) return 1.0/powerPos(base, -exp);
    return powerPos(base, exp);
}

int main(){
    double base;
    long long exp;

    std::cout << "Enter Base and Exponent: ";
    std::cin >> base >> exp;

    std::cout << base << "^" << exp << " = " << power(base, exp) << "\n";

    return 0;
}