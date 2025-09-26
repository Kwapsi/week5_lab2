#include <iostream>
using namespace std;

int main() {
    int n = 0;
    int power_of_2 = 1;

    while (power_of_2 * 2 < 30000) {
        n++;
        power_of_2 *= 2;
    }

    cout << "The largest n such that 2^n < 30,000 is: " << n << endl;
    cout << "2^" << n << " = " << power_of_2 << endl;
    cout << "2^" << (n+1) << " = " << (power_of_2 * 2) << " (which is >= 30,000)" << endl;
    
    return 0;
}