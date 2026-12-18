#include <iostream>
using namespace std;

int steps = 0;

int fib(int n) {
    steps++;
    if (n <= 1) return n;
    return fib(n - 1) + fib(n - 2);
}

int main() {
    int n, a = 0, b = 1;
    cout << "Enter n: ";
    cin >> n;

    cout << "Fibonacci Series: ";
    for (int i = 0; i < n; i++) {
        cout << a << " ";
        int next = a + b;
        a = b;
        b = next;
    }
    cout << "\nF(" << n << ") using iteration: " << a;
    cout << "\nF(" << n << ") using recursion: " << fib(n);
    cout << "\nIterative Steps: " << n;
    cout << "\nRecursive Steps: " << steps << endl;
}
