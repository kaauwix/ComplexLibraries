#include "complex_din.h"

namespace MathLib {

    Complex::Complex() : value{ 0.0, 0.0 } {}

    Complex::Complex(double real, double imag) : value{ real, imag } {}

    Complex Complex::add(const Complex& other) const {
        ComplexNumber result = MathLib::add(this->value, other.value);
        return Complex(result.real, result.imag);
    }

    Complex Complex::subtract(const Complex& other) const {
        ComplexNumber result = MathLib::subtract(this->value, other.value);
        return Complex(result.real, result.imag);
    }

    void Complex::print() const {
        std::cout << toString() << std::endl;
    }

    std::string Complex::toString() const {
        std::string result;

        if (value.real == 0 && value.imag == 0) {
            return "0";
        }

        if (value.real != 0) {
            result = std::to_string(value.real);
        }

        if (value.imag != 0) {
            if (value.imag > 0) {
                if (!result.empty()) result += " + ";
                result += std::to_string(value.imag) + "i";
            }
            else {
                if (!result.empty()) result += " - ";
                result += std::to_string(-value.imag) + "i";
            }
        }

        return result;
    }

    double Complex::getReal() const {
        return value.real;
    }

    double Complex::getImag() const {
        return value.imag;
    }

}