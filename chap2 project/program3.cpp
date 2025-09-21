#include <iostream>
using namespace std;

int customers = 16500;
int perWeek = 15;
int citrus = 58;

double calcPercentage(double X, double N) {
	return ((X / 100) * N);
}

int main() {
	double cusPerWeek = calcPercentage(perWeek, customers);
	double citrusPerWeek = calcPercentage(citrus, cusPerWeek);
	cout << "A soft drink company recently surveyed " << customers << " customers" << endl;
	cout << "The approximate number of customers in the survey purchasing one or more energy drinks per week is " << cusPerWeek << endl;
	cout << "The approximate number of customers in the survey preferring citrus-flavored energy drinks of those " << cusPerWeek << " customers " << 
		"is " << citrusPerWeek << endl;
	return 0;
}