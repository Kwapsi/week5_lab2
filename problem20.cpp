#include <iostream>
using namespace std;

int main() {
    for (int n = 10000; n <= 100000; n += 10000) {
        double pi = 0.0;

        for (int i = 1; i <= n; i++) {
            pi += ((i % 2 == 0) ? -1.0 : 1.0) / (2.0 * i - 1.0);
        }

        pi *= 4;
        cout << "i = " << n << " -> Pi ~ " << pi << endl;
    }

    return 0;
}
