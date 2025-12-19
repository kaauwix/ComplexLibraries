#pragma once
#include <cmath>

namespace MathLib {
    struct ComplexNumber {
        double real;
        double imag;
    };

    ComplexNumber add(const ComplexNumber& a, const ComplexNumber& b);

    ComplexNumber subtract(const ComplexNumber& a, const ComplexNumber& b);

    ComplexNumber multiply(const ComplexNumber& a, const ComplexNumber& b);

    double modulus(const ComplexNumber& a);
}