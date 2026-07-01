#include "Tour.h"

Tour::Tour()
{
	name_of_tour = new char[8] {"Unknown"};
	name_of_country = new char[8] {"Unknown"};
	price_for_day = 0;
	days = 0;
	food = new char[13] {"Without food"};
	price_for_journey = 0;
}

Tour::Tour(const char* name_of_tour, const char* name_of_contry, double price_for_day, int days, const char* food, const double price_for_journey)
{
	int size_name_of_tour = strlen(name_of_tour) + 1;
	this->name_of_tour = new char[size_name_of_tour];
	strcpy_s(this->name_of_tour, size_name_of_tour, name_of_tour);

	int size_name_of_country = strlen(name_of_contry) + 1;
	this->name_of_country = new char[size_name_of_country];
	strcpy_s(this->name_of_country, size_name_of_country, name_of_contry);

	this->price_for_day = price_for_day;
	this->days = days;

	int size_food = strlen(food) + 1;
	this->food = new char[size_food];
	strcpy_s(this->food, size_food, food);

	this->price_for_journey = price_for_journey;
}

Tour::Tour(const Tour& obj)
{
	int size_name_of_tour = strlen(obj.name_of_tour) + 1;
	this->name_of_tour = new char[size_name_of_tour];
	strcpy_s(this->name_of_tour, size_name_of_tour, obj.name_of_tour);

	int size_name_of_country = strlen(obj.name_of_country) + 1;
	this->name_of_country = new char[size_name_of_country];
	strcpy_s(this->name_of_country, size_name_of_country, obj.name_of_country);

	this->price_for_day = obj.price_for_day;
	this->days = obj.days;

	int size_food = strlen(obj.food) + 1;
	this->food = new char[size_food];
	strcpy_s(this->food, size_food, obj.food);

	this->price_for_journey = obj.price_for_journey;
}

Tour& Tour::operator=(const Tour& obj)
{
    // TODO: insert return statement here
	delete[] name_of_tour;
	delete[] name_of_country;
	delete[] food;

	int size_name_of_tour = strlen(obj.name_of_tour) + 1;
	this->name_of_tour = new char[size_name_of_tour];
	strcpy_s(this->name_of_tour, size_name_of_tour, obj.name_of_tour);

	int size_name_of_country = strlen(obj.name_of_country) + 1;
	this->name_of_country = new char[size_name_of_country];
	strcpy_s(this->name_of_country, size_name_of_country, obj.name_of_country);

	this->price_for_day = obj.price_for_day;
	this->days = obj.days;

	int size_food = strlen(obj.food) + 1;
	this->food = new char[size_food];
	strcpy_s(this->food, size_food, obj.food);

	this->price_for_journey = obj.price_for_journey;

	return *this;
}

Tour::~Tour()
{
	delete[] name_of_tour;
	delete[] name_of_country;
	delete[] food;
}

const char* Tour::get_name_of_tour() const
{
	return name_of_tour;
}

const char* Tour::get_name_of_country() const
{
	return name_of_country;
}

const double Tour::get_price_for_day() const
{
	return price_for_day;
}

const int Tour::get_days() const
{
	return days;
}

const char* Tour::get_food() const
{
	return food;
}

const double Tour::get_price_for_journey() const
{
	return price_for_journey;
}

void Tour::set_name_of_tour(const char* Newname_of_tour)
{
	delete[] name_of_tour;

	int size = strlen(Newname_of_tour) + 1;
	name_of_tour = new char[size];

	strcpy_s(name_of_tour, size, Newname_of_tour);
}

void Tour::set_name_of_country(const char* Newname_of_country)
{
	delete[] name_of_country;

	int size = strlen(Newname_of_country) + 1;
	name_of_country = new char[size];

	strcpy_s(name_of_country, size, Newname_of_country);
}

void Tour::set_price_for_day(double price_for_day)
{
	this->price_for_day = price_for_day;
}

void Tour::set_days(int days)
{
	this->days = days;
}

void Tour::set_food(const char* newfood)
{
	delete[] food;

	int size = strlen(newfood) + 1;
	food = new char[size];

	strcpy_s(food, size, newfood);
}

void Tour::set_price_for_journey(double price_for_journey)
{
	this->price_for_journey = price_for_journey;
}

void Tour::showInfo() const
{
	cout << "----------------------------------\n";
	cout << "Name of tour: " << name_of_tour << endl;
	cout << "Name of country: " << name_of_country << endl;
	cout << "Price for day: " << price_for_day << endl;
	cout << "How many days: " << days << endl;
	cout << "Type of food: " << food << endl;
	cout << "Price for journey: " << price_for_journey << endl;
	cout << "----------------------------------\n";
}
