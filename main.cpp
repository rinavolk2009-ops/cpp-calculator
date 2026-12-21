#include <iostream>
#include "operations.h"

int main() {
    double a, b;
    char op;

    std::cout << "Enter first number: ";
    std::cin >> a;
    std::cout << "Enter operation (+ - * /): ";
    std::cin >> op;
    std::cout << "Enter second number: ";
    std::cin >> b;

    double result = 0;
    bool ok = true;

    switch (op) {
        case '+': result = add(a, b);      break;
        case '-': result = subtract(a, b); break;
        case '*': result = multiply(a, b); break;
        case '/':
            if (b == 0) { ok = false; }
            else { result = divide(a, b); }
            break;
        default: ok = false;
    }

    if (ok) {
        std::cout << "Result: " << result << std::endl;
    } else {
        std::cout << "Error: invalid operation or division by zero" << std::endl;
    }

    return ok ? 0 : 1;
}
