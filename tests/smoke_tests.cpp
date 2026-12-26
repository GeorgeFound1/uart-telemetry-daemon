#include <iostream>

//временный тест, просто для проверки сборки
int main() {
    int a = 1;
    int b = 2;
    int expected = 3;
    int got = a + b;

    if (got != expected) {
        std::cerr << "Error: Expected " << expected << ", got " << got << "\n";
        return 1;
    }

    return 0;
}
