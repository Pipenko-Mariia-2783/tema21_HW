#pragma once
#include "Array_Template.h"
#include "Tour.h"

class TouristAgent
{
	int sizeTour;
	Tour* arrTours;
public:
	TouristAgent();
	~TouristAgent();

	void makeArrTour(int sizeTour);
	void addTour(Tour obj);
	void showAllTours() const;
	void delTour(const char* a);
	void findByCountry(const char* name_of_country) const;
	void sortByPrice();
	void sortBytour();
	void changeTour(const char* nameTour);

};

