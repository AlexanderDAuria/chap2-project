#include <iostream>
using namespace std;

//gets and prints sea level rise in given years
void waterRise(double levelRise, const int years[], int size) {
    for (int i = 0; i < size; i++) {
        double rise = levelRise * years[i];
        cout << "Sea level will be " << rise << " mm higher in " << years[i] << " years\n";
    }
}

int main() {
    double levelRise = 1.5; // mm per year
    int years[] = { 5, 7, 10 };
    int size = sizeof(years) / sizeof(years[0]);

    waterRise(levelRise, years, size);

    return 0;
}
