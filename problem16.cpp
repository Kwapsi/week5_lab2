#include <iostream>
using namespace std;
int main() {
    double initial_rent = 1000.0;
    double rent = initial_rent;
    double total_rent_5_years = 0.0;
    const double annual_increase = 0.03;

    for (int year = 1; year <= 5; ++year) {
        double total_rent_current_year = rent * 12;
        total_rent_5_years += total_rent_current_year;

        cout << "Year " << year << ":" << endl;
        cout << "  Monthly Rent: $" << rent << endl;
        cout << "  Total Rent for the year: $" << total_rent_current_year << endl;
        cout << "------------------------------------" << endl;

        rent = rent * (1 + annual_increase);
    }

   cout << endl;

    cout << "Rent in five years (after the 5th increase): $" << rent << endl;
    cout << "Grand total rent for 5 years: $" << total_rent_5_years << endl;

    return 0;
}