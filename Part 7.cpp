#include <iostream>
using namespace std;

struct book {
    int id;
    float price;
    int pages;
};

int main() {
    book b1, b2;

    cout << "Enter details for Book 1 (ID, Price, Pages): ";
    cin >> b1.id >> b1.price >> b1.pages;

    cout << "Enter details for Book 2 (ID, Price, Pages): ";
    cin >> b2.id >> b2.price >> b2.pages;

    cout << "\n--- More Expensive Book ---\n";
    if (b1.price > b2.price) 
	{
        cout << "Book ID: " << b1.id << "\nPrice: " << b1.price << "\nPages: " << b1.pages << endl;
    } 
	else if (b2.price > b1.price) {
        cout << "Book ID: " << b2.id << "\nPrice: " << b2.price << "\nPages: " << b2.pages << endl;
    }
	 else
	  {
        cout << "Both books have the same price (" << b1.price << ")." << endl;
    }
}
