#include "TouristAgent.h"

TouristAgent::TouristAgent()
{
	sizeTour = 0;
	arrTours = nullptr;
}

TouristAgent::~TouristAgent()
{
	if (arrTours != nullptr)
	{
		delete[] arrTours;
	}
}

void TouristAgent::makeArrTour(int sizeTour)
{
	this->sizeTour = sizeTour;

	arrTours = new Tour[this->sizeTour];

	for (int i = 0;i < sizeTour;i++) {
		char nameTour[100];
		char country[50];
		double priceForday = 0;
		int days = 0;
		char food[30];
		double priceTicket = 0;

		cout << "--------------------------------" << endl;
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
		cout << "--------------------------------" << endl;

		arrTours[i] = Tour(nameTour, country, priceForday, days, food, priceTicket);
	}
}

void TouristAgent::addTour(Tour obj)
{
	addItemBack(arrTours, sizeTour, obj);
}

void TouristAgent::showAllTours() const
{
	cout << "Amount of Tours: " << sizeTour << endl;
	for (int i = 0;i < sizeTour;i++)
	{
		arrTours[i].showInfo();
	}
}

void TouristAgent::delTour(const char* a)
{
	myRemoveIf(arrTours, sizeTour,[a](const Tour& t){return strcmp(t.get_name_of_tour(), a) == 0;});
}

void TouristAgent::findByCountry(const char* name_of_country) const
{
	bool find = false;
	for (int i = 0;i < sizeTour;i++)
	{
		if (strcmp(arrTours[i].get_name_of_country(), name_of_country) == 0)
		{
			arrTours[i].showInfo();
			find = true;
		}
	}
	if (!find)
	{
		cout << "not found!" << endl;
	}
}

void TouristAgent::sortByPrice()
{
	mySort<Tour>(arrTours, sizeTour, [](Tour a, Tour b) {return a.get_price_for_journey() > b.get_price_for_journey();});
}

void TouristAgent::sortBytour()
{
	mySort<Tour>(arrTours, sizeTour, [](Tour a, Tour b) {return a.get_name_of_tour() > b.get_name_of_tour();});
}

void TouristAgent::changeTour(const char* nameTour)
{
	for (int i = 0; i < sizeTour; i++)
	{
		if (strcmp(arrTours[i].get_name_of_tour(), nameTour) == 0)
		{
			int changemenu = 0;
			do {
			cout << "\t99 - Exit" << endl;
			cout << "\t1 - Change name of tour" << endl;
			cout << "\t2 - Change name of country/city" << endl;
			cout << "\t3 - Change price for day" << endl;
			cout << "\t4 - Change how many days" << endl;
			cout << "\t5 - Change food" << endl;
			cout << "\t6 - Change price for day" << endl;
			cout << "\t>>> ";
			cin >> changemenu;

			switch (changemenu) {
			case 1: {
				char newtour[50];
				cout << "Enter a new name tour: ";
				cin.ignore();
				cin.getline(newtour, 50);
				arrTours[i].set_name_of_tour(newtour);
			}break;
			case 2: {
				char newname[50];
				cout << "Enter a new name country/city: ";
				cin.ignore();
				cin.getline(newname, 50);
				arrTours[i].set_name_of_country(newname);
			}break;
			case 3: {
				double newprice = 0;
				cout << "Enter new price for day: ";
				cin >> newprice;
				arrTours[i].set_price_for_day(newprice);
			}break;
			case 4: {
				int newday = 0;
				cout << "Enter how many day do you want be there: ";
				cin >> newday;
				arrTours[i].set_days(newday);
			}break;
			case 5: {
				char newfood[30];
				cout << "Enter a new format food(All inclusive or just breakfast or just dinner,none): ";
				cin.ignore();
				cin.getline(newfood, 50);
				arrTours[i].set_food(newfood);
			}break;
			case 6: {
				double newpriceForTicket = 0;
				cout << "Enter new price for tickets: ";
				cin >> newpriceForTicket;
				arrTours[i].set_price_for_journey(newpriceForTicket);
			}
			}
			
			} while (changemenu != 99);
		}
	}
}
