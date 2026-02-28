#include <iostream>
using namespace std;

void printLove(int n) {
    // Base case
    if (n == 0)
        return;

    cout << "I love Recursion" << endl;

    // Recursive call
    printLove(n - 1);
}

int main() {
    int N;
    cin >> N;

    printLove(N);

    return 0;
}