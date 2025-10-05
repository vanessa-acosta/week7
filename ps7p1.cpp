#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	// define variable
	int qty;
	double price;
	double ext_price, discount, dis_price;
	double total = 0.0;

	cout << fixed << setprecision(2);

	// process phase

	cout << "Enter quantity (Ctrl+Z to stop): ";

	while (cin >> qty) {
		cout << "Enter price: $";
		if (!(cin >> price)) break;

		ext_price = qty * price;

		if (qty > 1000) {
			discount = ext_price * 0.10;
		} else {
	        discount = 0.0;
	 }

	dis_price = ext_price - discount;

	total += dis_price;

	cout << "Quantity: " << qty << endl;
	cout << "Price: $" << price << endl;
	cout << "Extended price: $" << ext_price << endl;
	cout << "Discount: $" << discount << endl;
	cout << "Discounted price: $" << dis_price << endl << endl;

	cout << "Enter quantity (Ctrl+Z to stop): ";

	}
	cout << "\n===================================\n";
    cout << "Total of all discounted prices: $" << total << endl;

 
    return 0;

	}

