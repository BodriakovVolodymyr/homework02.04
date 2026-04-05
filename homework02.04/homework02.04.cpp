#include "Tour.h"

#include <iostream>

int main()
{
	Tour a("Tour1", "Destination1", 1000, 7, true, 200);

	Tour b = a;
	b.setName("Tour2");

	a.print();
	b.print();
}

