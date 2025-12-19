#include "complex.h"

namespace MathLib {

    ComplexNumber add(const ComplexNumber& a, const ComplexNumber& b) {
        ComplexNumber result;
        result.real = a.real + b.real;
        result.imag = a.imag + b.imag;
        return result;
    }

    ComplexNumber subtract(const ComplexNumber& a, const ComplexNumber& b) {
        ComplexNumber result;
        result.real = a.real - b.real;
        result.imag = a.imag - b.imag;
        return result;
    }

    ComplexNumber multiply(const ComplexNumber& a, const ComplexNumber& b) {
        ComplexNumber result;
        result.real = a.real * b.real - a.imag * b.imag;
        result.imag = a.real * b.imag + a.imag * b.real;
        return result;
    }

    double modulus(const ComplexNumber& a) {
        return std::sqrt(a.real * a.real + a.imag * a.imag);
    }

}