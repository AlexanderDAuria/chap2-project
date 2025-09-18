#include <iostream>
#include <vector>
using namespace std;

void waterRise(double levelRise, const vector<int> years) {
    for (int year : years) {  // range-based for loop
        double rise = levelRise * year;
        cout << "Sea level will be " << rise << " mm higher in " << year << " years\n";
    }
}

int main() {
    double levelRise = 1.5; // mm per year
    vector<int> years = { 5, 7, 10 };

    waterRise(levelRise, years);

    return 0;
}
