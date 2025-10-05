#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
int main() {

	// define variable
	string lname;
	int hits, atBats;
	int player_count = 0;
	double batting_avg;

	cout << fixed << setprecision(3);

	// process phase

	cout << "Enter player's last name, hits, and at-bats (Ctrl+Z to stop): ";

	while (cin >> lname >> hits >> atBats) {
		if (atBats != 0) {
			batting_avg = hits * 1.0 / atBats;
		}
		else {batting_avg = 0.0;}

		cout << "Player: " << lname << " | Batting Average: " << batting_avg << endl;

		player_count++;

		cout << "Enter player's last name, hits, and at-bats (Ctrl+Z to stop): ";
	}

	cout << "Total number of players entered: " << player_count << endl;


	return 0;
}
