#include <iostream>
using namespace std;

int main() {
    int seconds;

    cout << "Enter the number of seconds: ";
    cin >> seconds;

    if (seconds < 0) {
        cout << "Please enter a non-negative number of seconds." << endl;
        return 1;
    }

    for (int i = seconds; i > 0; --i) {
        if (i == 1) {
            cout << i << " second remaining" << endl;
        } else {
            cout << i << " seconds remaining" << endl;
        }
    }

    cout << "Stopped" << endl;

    return 0;
}