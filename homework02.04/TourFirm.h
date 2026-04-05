#pragma once
#include "Tour.h"
#include "ArrayTemplate.h"
class TourFirm
{
	char* name;
	int sizeTours;
	Tour* arrTourFirm;



public:
	TourFirm(const char* name);
	~TourFirm();


	void createTours(int n);
	void setTours(int index, const Tour& t);
	void addTour(const Tour& object);
	void showTours() const;
	void deleteTour();
	void findTour(const char* destination) const;
	void sortByPrice();
	void sortByDestination();
};

