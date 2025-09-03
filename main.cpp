//Name: Jayden Bergstrome
//Student# : A01434566

// Greatest Common Denominator
// PRE: a is a positive integer
// PRE: b is a positive integer
// RETURN: the greatest common denominator of
//         a and b.

#include <iostream>
#include "gcd.cpp"

int main() {
    const int a = 95760574;
    const int b = 96879562;
    int gcdValue = gcd(a,b);
    std::cout << "Find the GCD of " << a << " " << b << ". gcd should be " << gcdValue << std::endl;
    return 0;
}
