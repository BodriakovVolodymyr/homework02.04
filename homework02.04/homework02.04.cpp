#include "Tour.h"
#include "TourFirm.h"
#include <iostream>

int main()
{
	//Tour a("Tour1", "Destination1", 1000, 7, true, 200);

	//Tour b = a;
	//b.setName("Tour2");

	//Tour c;
	//c = a;
	//c.setName("Tour3");

	//a.print();
	//b.print();
	//c.print();




	//Create first Tour
	TourFirm first("Eazy Tour");
	//1-create Arry Tour (2 empty tours)
	first.createTours(2);
	//set 2 tours
	first.setTours(0, Tour("Italy Trip", "Italy", 900, 5, false, 150));
	first.setTours(1, Tour("Suny Spain", "Spain", 1100, 10, true, 300));
	//2 - print all tours
	first.showTours();
	cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
	//3 - add new tour
	first.addTour(Tour("France Field", "France", 1000, 7, true, 200));
	first.showTours();
	cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
	//4 - delete tour by name
	first.deleteTour();
	first.showTours();
	cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
	//5 - find tour by destination
	char userDestination[100];
	cout << "Enter destination to find your tour: " << endl;
	cin.getline(userDestination, 100);
	first.findTour(userDestination);
	
	//6 a - sort by destination
	cout << "~~~~~~~~~~~~~~Sort by destination~~~~~~~~~~~~~~~~" << endl;
	first.sortByDestination();
	
	
	//7 b - sort by price
	cout << "~~~~~~~~~~~~~~Sort by price~~~~~~~~~~~~~~~~~~~~~" << endl;
	first.sortByPrice();
	
	
}

