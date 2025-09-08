#include <iostream>
#include <cmath> 
using namespace std;

int main() {

    double a = 5.0;
    double b = 9.0;
    double c = -2.5;


    double numerator = -b + sqrt(b * b + 4 * a * c);
    double denominator = 2 * a;
    double f = numerator / denominator - abs(c);

    std::cout << "Value a: " << a << std::endl;
    std::cout << "Value  b: " << b << std::endl;
    std::cout << "Value  c: " << c << std::endl;
    std::cout << " f: " << f << std::endl;

    return 0;
}