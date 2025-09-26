#include <iostream>
using namespace std;

int main() {
    cout << "Miles" << "   " << "Kilometers" << endl;
    cout << "-----------------------" << endl;

    for (int miles = 1; miles <= 10; ++miles) {
        double kilometers = miles * 1.609;

        cout << miles;
        if (miles < 10) {
            cout << "      ";
        } else {
            cout << "     ";
        }

        cout.precision(3);
        cout << fixed << kilometers << endl;
    }

    return 0;
}