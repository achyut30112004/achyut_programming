
#include<iostream>
using namespace std;

bool isPrime(int n) {
    if (n <= 1) return false; // Numbers less than or equal to 1 are not prime
    if (n == 2) return true;  // 2 is the only even prime number
    if (n % 2 == 0) return false; // Exclude all even numbers greater than 2

    for (int i = 3; i * i <= n; i += 2) { // Check odd numbers only
        if (n % i == 0) return false; // If divisible, it's not prime
    }
    
    return true; // If no divisors were found, it's prime
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    if (isPrime(number)) {
        cout << number << " is a prime number." << endl;
    } else {
        cout << number << " is not a prime number." << endl;
    }

    return 0;
}