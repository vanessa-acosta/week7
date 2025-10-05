#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
int main() {

	// define variable
	string lname;
	char district_code;
	int credit_hours;
	double tuition, tuition_rate;
	double total_tuition = 0.0;
	int total_credits = 0;
	int student_count = 0;

	cout << fixed << setprecision(2);

	// process phase

	cout << "Enter student's last name, credit hours, and district code (I or O) (Ctrl+Z to stop): ";

	while (cin >> lname >> credit_hours >> district_code) {
		switch (district_code) {
		case 'I':
		case 'i':
			tuition_rate = 250.0;
			break;
		case 'O':
		case 'o':
			tuition_rate = 550.0;
			break;
		default:
			tuition_rate = 0.0;
		}

		tuition = credit_hours * tuition_rate;

		cout << endl;
		cout << "Student's last name: " << lname << endl;
		cout << "Tuition owed: $" << tuition << endl;
		cout << "--------------------" << endl;

		total_tuition += tuition;
		total_credits += credit_hours;
		student_count++;

	    cout << "Enter student's last name, credit hours, and district code (I or O) (Ctrl+Z to stop): ";

	}

	if (student_count > 0) {
		cout << "\nTotal students: " << student_count << endl;
		cout << "Total credit hours: " << total_credits << endl;
		cout << "Total tuition owed: $" << total_tuition << endl;
	} else {
		cout << "\nNo data entered." << endl;
	}

	return 0;
}