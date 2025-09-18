#include <iostream>
using namespace std;

double dpt(int tank, int mpg) {
	double totalMiles = tank * mpg;
	
	return totalMiles;
}

double tank;
double mpgt;
double mpgh;

void GetCarData() {
	cout << "Input your cars tank size\n";
	cin >> tank;
	
	cout << "Input your cars MPG while in town\n";
	cin >> mpgt;
	
	cout << "Input your cars MPG while on the highway\n";
	cin >> mpgh;
}

int main() {
	GetCarData();

	cout << "Your distance per tank in the town is " << dpt(tank, mpgt) << "miles\n";

	cout << "Your distance per tank on the highway is " << dpt(tank, mpgh) << "miles\n";

	return 0;
}