#include <iostream>

void swapValues(int &a, int &b) {
    a = a + b;  // a now holds 300 (100 + 200)
    b = a - b;  // b now holds 100 (300 - 200)
    a = a - b;  // a now holds 200 (300 - 100)
}

int main() {
    int a = 100;
    int b = 200;

    std::cout << "Before swap: a = " << a << ", b = " << b << std::endl;

    swapValues(a, b);

    std::cout << "After swap:  a = " << a << ", b = " << b << std::endl;

    return 0;
}
