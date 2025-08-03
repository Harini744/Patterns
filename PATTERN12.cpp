#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int spaces = 2 * (n - 1); // Initial number of spaces between the halves

    for (int i = 1; i <= n; i++) {
        // Print increasing sequence
        for (int j = 1; j <= i; j++) {
            cout << j;
        }

        // Print spaces
        for (int j = 1; j <= spaces; j++) {
            cout << " ";
        }

        // Print decreasing sequence
        for (int j = i; j >= 1; j--) {
            cout << j;
        }

        cout << endl;
        spaces -= 2; // Reduce spaces as pattern builds
    }

    return 0;
}

