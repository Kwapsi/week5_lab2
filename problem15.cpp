#include <iostream>
using namespace std;
int main() {
    int n, i;
    float sum = 0.0;

    cout << "Enter a number of terms: ";
    cin >> n;

    for (int i = 1; i <= n; ++i) {

        if (i < n ) {
            cout << "1/" << i << "+";
            sum += 1/(float)i;
        }

        if ( i == n ) {
            cout << "1/" << i;
            sum += 1/(float)i;
        }
    }

    cout << "\n The sum of the harmonic series is: " << sum << endl;

    return 0;
}