#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
int main() {

	// define variable
	string lname;
	char job_code;
	double hours;
	double pay, pay_rate;
	double total_pay = 0.0;
	int count = 0;
	
	cout << fixed << setprecision(2);

	// process phase

	cout << "Enter your last name, job code (L, A, J), and hours worked (Ctrl+Z to stop): ";

	while (cin >> lname >> job_code >> hours) {
		switch (job_code) {
		case 'L':
		case 'l':
			pay_rate = 25.0;
			break;
		case 'A':
		case 'a':
			pay_rate = 30.0;
			break;
		case 'J':
		case 'j':
			pay_rate = 50.0;
			break;
		default: pay_rate = 0.0;

		}

		if (hours > 40) {
			pay = (pay_rate * 40) + (hours - 40) * (pay_rate * 1.5);
		} else {
			pay = hours * pay_rate;
		}

		cout << endl;
		cout << "Last name : " << lname << endl;
		cout << "Job code: " << job_code << endl;
		cout << "Hours worked: " << hours << endl;
		cout << "Pay: $" << pay << endl;
		cout << "--------------------" << endl;

		total_pay += pay;
		count++;

		cout << "Enter your last name, job code (L, A, J), and hours worked (Ctrl+Z to stop): ";

	}

	if (count > 0) {
		double avg_pay = total_pay / count;
		cout << "\nNumber of entries: " << count << endl;
		cout << "Total pay: $" << total_pay << endl;
		cout << "Average pay: $" << avg_pay << endl;
	} else { 
		cout << "\nNo data entered." << endl;
	}

	return 0;

}