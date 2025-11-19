#include <iostream>

int main() {
    int num1, num2;

    std::cout << "Enter the first integer: ";
    std::cin >> num1;

    std::cout << "Enter the second integer: ";
    std::cin >> num2;

    std::cout << "\n--- Results ---" << std::endl;
    std::cout << "Sum: " << (num1 + num2) << std::endl;
    std::cout << "Difference: " << (num1 - num2) << std::endl;
    std::cout << "Product: " << (num1 * num2) << std::endl;

    std::cout << "Divisors of the first number (" << num1 << "): ";

    for (int i = 1; i <= num1; ++i) {
        if (num1 % i == 0) {
            std::cout << i << " ";
        }
    }

    std::cout << std::endl;

    return 0;
}+++++