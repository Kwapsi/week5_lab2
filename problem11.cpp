#include <iostream>
using namespace std;

int main() {
    int num, positives = 0, negatives = 0, total = 0, count = 0;
    
    cout << "Enter integers, the input ends if it is 0: ";
    
    while (cin >> num && num != 0) {
        if (num > 0) positives++;
        else negatives++;
        
        total += num;
        count++;
    }
    
    if (count > 0) {
        double average = (double)total / count;
        cout << "The number of positives is " << positives << endl;
        cout << "The number of negatives is " << negatives << endl;
        cout << "The total is " << total << endl;
        cout << "The average is " << average << endl;
    }
    
    return 0;
}