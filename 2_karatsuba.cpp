#include <iostream>
#include <cmath>
using namespace std;

int calls = 0, multiplications = 0, additions = 0;

long long karatsuba(long long A, long long B) {
    calls++;

    if (A < 10 && B < 10) {  // base case: single digit
        multiplications++;
        return A * B;
    }

    int n = max((int)log10(A) + 1, (int)log10(B) + 1);
    int m = n / 2;

    long long a1 = A / (long long)pow(10, m);
    long long a0 = A % (long long)pow(10, m);
    long long b1 = B / (long long)pow(10, m);
    long long b0 = B % (long long)pow(10, m);

    long long p1 = karatsuba(a1, b1);
    long long p2 = karatsuba(a0, b0);
    long long p3 = karatsuba(a1 + a0, b1 + b0);

    additions += 2; // for p3 - p1 - p2

    long long mid = p3 - p1 - p2;

    return p1 * pow(10, 2 * m) + mid * pow(10, m) + p2;
}

int main() {
    long long A, B;
    cout << "Enter two numbers: ";
    cin >> A >> B;

    long long result = karatsuba(A, B);

    cout << "\nKaratsuba Multiplication = " << result;
    cout << "\nRecursive Calls = " << calls;
    cout << "\nMultiplications = " << multiplications;
    cout << "\nAdditions/Subtractions = " << additions << endl;

    return 0;
}
