#include "Tour.h"
#include "TouristAgent.h"

int main()
{
	int sizeArray = 0;
	cout << "Enter how many tours will be in your array: ";
	cin >> sizeArray;

	TouristAgent arrayTours;
	arrayTours.makeArrTour(sizeArray);

	int menu = 0;
	do {
		cout << "\t----------------MENU------------------" << endl;
		cout << "\t0 - Exit" << endl;
		cout << "\t1 - Show all tours" << endl;
		cout << "\t2 - Add new tour" << endl;
		cout << "\t3 - Delete tour by index" << endl;
		cout << "\t4 - Find tour by country/city" << endl;
		cout << "\t5 - Sort by country or city" << endl;
		cout << "\t6 - Sort by price tickets" << endl;
		cout << "\t7 - Change..." << endl;
		
		cout << "\t>>>";
		cin >> menu;

		switch (menu) {
		case 0: {
			break;
		}
		case 1: {
			arrayTours.showAllTours();
		}break;
		case 2: {
			char nameTour[100];
			char country[50];
			double priceForday = 0;
			int days = 0;
			char food[30];
			double priceTicket = 0;

			cout << "Enter name of tour: ";
			cin.ignore();
			cin.getline(nameTour, 50);
			cout << "Enter name of country or city: ";
			cin.getline(country, 50);
			cout << "Enter price for day: ";
			cin >> priceForday;
			cout << "Enter days: ";
			cin >> days;
			cout << "Enter your food(All inclusive or just breakfast or just dinner,none): ";
			cin.ignore();
			cin.getline(food, 30);
			cout << "Enter price for tickets: ";
			cin >> priceTicket;
			arrayTours.addTour(Tour(nameTour, country, priceForday, days, food, priceTicket));
		}break;
		case 3: {
			char del[50];
			cout << "Enter name of tour for del: ";
			cin.ignore();
			cin.getline(del, 50);
			arrayTours.delTour(del);
		}break;
		case 4: {
			char country[50];
			cout << "Enter name of country or city: ";
			cin.ignore();
			cin.getline(country, 50);
			arrayTours.findByCountry(country);
		}break;
		case 5: {
			arrayTours.sortByPrice();
			arrayTours.showAllTours();
		}break;
		case 6: {
			arrayTours.sortBytour();
			arrayTours.showAllTours();
		}break;
		case 7: {
			char nameTour[50];
			cout << "Enter name of tour for change: ";
			cin.ignore();
			cin.getline(nameTour, 50);

			arrayTours.changeTour(nameTour);
			
		}break;
		}
		}while (menu != 0);
	} 