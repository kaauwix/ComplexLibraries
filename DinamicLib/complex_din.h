#pragma once

#ifdef MATHDYNAMICLIB_EXPORTS
#define DLL_API __declspec(dllexport)
#else
#define DLL_API __declspec(dllimport)
#endif

#include "complex.h"
#include <iostream>
#include <string>

using namespace std;

namespace MathLib {
    class DLL_API Complex {
    private:
        ComplexNumber value;
    public:

        Complex();

        Complex(double real, double imag);

        Complex add(const Complex& other) const;

        Complex subtract(const Complex& other) const;

        void print() const;

        string toString() const;

        double getReal() const;

        double getImag() const;
    };

}