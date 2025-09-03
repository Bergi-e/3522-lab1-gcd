//
// Created by jayde on 2025-09-03.
// Includes the function to find the Greatest
// Common denominator between two numbers.
//

#include "gcd.hpp"

int gcd(int a, int b) {

    while (b != 0) {
        const int temp = b;
        b = a % b;
        a = temp;
    }

    return a;

}