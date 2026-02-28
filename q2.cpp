#include <iostream>
using namespace std;

void printNumbers(int n) {
    // Base case
    if (n == 0)
        return;

    // Recursive call first
    printNumbers(n - 1);

    // Then print
    cout << n << endl;
}

int main() {
    int N;
    cin >> N;

    printNumbers(N);

    return 0;
}
