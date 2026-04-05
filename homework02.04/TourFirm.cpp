#include "TourFirm.h"
#include "ArrayTemplate.h"

TourFirm::TourFirm(const char* name)
{
	int len_name = strlen(name) + 1;
	this->name = new char[len_name];
	strcpy_s(this->name, len_name, name);

	int sizeTours = 0;
	arrTourFirm = nullptr;
}

TourFirm::~TourFirm()
{
	delete[]name;
	if (arrTourFirm != nullptr)
	{
		delete[] arrTourFirm;
		arrTourFirm = nullptr;
	}
}

void TourFirm::createTours(int n)
{
	if (arrTourFirm != nullptr)
	{
		delete[] arrTourFirm;
	}

	arrTourFirm = new Tour[n];
	sizeTours = n;
	
}
void TourFirm::setTours(int index, const Tour& t)
{
	if (index >= 0 && index < sizeTours)
	{
		arrTourFirm[index] = t;
	}

	else
	{
		cout << "Invalid inxed" << endl;
	}

}

void TourFirm::addTour(const Tour& object)
{
	addItemBack(arrTourFirm, sizeTours, object);
}

void TourFirm::showTours() const
{
	cout << "Tour Firm Name: " << name << endl;
	cout << "Tours: " << endl;
	for (int i = 0; i < sizeTours; i++)
	{
		cout << i + 1 << ". ";
		arrTourFirm[i].print();
		cout << endl;
	}
}

void TourFirm::deleteTour()
{
	char nameToDelete[100];
	cout << "Enter name of tour to delete: " << endl;
	cin.getline(nameToDelete, 100);

	for (int i = 0; i < sizeTours; i++)
	{
		if (_stricmp(arrTourFirm[i].getName(), nameToDelete) == 0)
		{
			deleteItem(arrTourFirm, sizeTours, i);
			cout << "Tour deleted!\n";
			return;
		}
	}
	cout << "Tour not found!\n";
}

void TourFirm::findTour(const char* destination) const
{
	bool found = false;

	for (int i = 0; i < sizeTours; i++)
	{
		if (_stricmp(arrTourFirm[i].getDestination(), destination) == 0)
		{
			arrTourFirm[i].print();
			found = true;
		}
	}

	if (!found)
		cout << "Tour not found!\n";
}

void TourFirm::sortByPrice()
{
	mySort<Tour>(arrTourFirm, sizeTours, [](Tour a, Tour b) {
		return a.getPrice() > b.getPrice();
		});
	showTours();
}

void TourFirm::sortByDestination()
{
	mySort<Tour>(arrTourFirm, sizeTours, [](Tour a, Tour b) {
		return _stricmp(a.getDestination(), b.getDestination())>0;
		});
	showTours();
}
