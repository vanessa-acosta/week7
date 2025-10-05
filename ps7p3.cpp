#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
int main() {

	// define variable
	string destination;
	double miles, gallons;
	int trip_count = 0;
	double mpg;
	double total_miles = 0;

	cout << fixed << setprecision(2);

	// process phase

	cout << "Enter destination, miles traveled, and gallons used (Ctrl+Z to stop): ";

	while (cin >> destination >> miles >> gallons) {
		if (gallons != 0) {
			mpg = miles / gallons;
		} else { 
			mpg = 0.0; 
		}

		cout << "Trip to " << destination << " | Miles per gallon: " << mpg << endl;

		total_miles += miles;
		trip_count++;

		cout << "Enter destination, miles traveled, and gallons used (Ctrl+Z to stop): ";

	}

	cout << "Total miles traveled: " << total_miles << endl;
	cout << "Number of trips entered: " << trip_count << endl;


	return 0;
}