#pragma once
#include <iostream>
#include <cstring>
using namespace std;

class Tour
{
	char* name_of_tour;
	char* name_of_country;
	double price_for_day;
	int days;
	char* food;
	double price_for_journey;

public:
	Tour();
	Tour(const char* name_of_tour, const char* name_of_contry, double price_for_day, int days, const char* food, const double price_for_journey);
	Tour(const Tour& obj);//copy constructor
	Tour& operator = (const Tour& obj);//assignment operator (=)
	~Tour();

	const char* get_name_of_tour() const;
	const char* get_name_of_country() const;
	const double get_price_for_day() const;
	const int get_days() const;
	const char* get_food() const;
	const double get_price_for_journey() const;


	void set_name_of_tour(const char* Newname_of_tour);
	void set_name_of_country(const char* Newname_of_country);
	void set_price_for_day(double price_for_day);
	void set_days(int days);
	void set_food(const char* newfood);
	void set_price_for_journey(double price_for_journey);

	void showInfo() const;
};

