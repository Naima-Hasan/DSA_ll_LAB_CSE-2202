#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    if (n == 0) {
        cout << "Fibonacci(" << n << ") = 0" << endl;
        return 0;
    }
    if (n == 1) {
        cout << "Fibonacci(" << n << ") = 1" << endl;
        return 0;
    }

    long long a = 0, b = 1, fib = 0;

    for (int i = 2; i <= n; i++) {
        fib = a + b;  // next Fibonacci
        a = b;        // move forward
        b = fib;
    }
    cout << "Fibonacci(" << n << ") = " << fib << endl;

    return 0;
}
