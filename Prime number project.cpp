#include <iostream>

bool isPrime(long long n) {
    if (n < 2) return false;
    if (n < 4) return true;          // 2 and 3
    if (n % 2 == 0) return false;
    for (long long i = 3; i <= n / i; i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    long long num;
    std::cout << "Enter a whole number: ";
    if (!(std::cin >> num)) {
        std::cout << "Invalid input\n";
        return 1;
    }
    std::cout << num << (isPrime(num) ? " is prime" : " is not prime") << '\n';
    return 0;
}