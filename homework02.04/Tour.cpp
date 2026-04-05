#include "Tour.h"
#include "ArrayTemplate.h"
Tour::Tour()
{
    name = new char[9] {"No info!"};
    destination = new char [9] {"No info!"};
    price = 0;
    duration = 0;
    nutrition = false;
    fare = 0;
}

Tour::Tour(const char* name, const char* destination, int price, int duration, bool nutrition, int fare)
{
	int len_name = strlen(name)+1;
	this->name = new char[len_name];
	strcpy_s(this->name, len_name, name);

    int len_destination= strlen(destination) + 1;
    this->destination = new char[len_destination];
    strcpy_s(this->destination, len_destination, destination);

	this->price = price;

	this->duration = duration;

	this->nutrition = nutrition;

	this->fare = fare;
}

Tour::Tour(const Tour& object)
{
	int len_name = strlen(object.name) + 1;
	this->name = new char[len_name];
	strcpy_s(this->name, len_name, object.name);

    int len_destination = strlen(object.destination) + 1;
    this->destination = new char[len_destination];
    strcpy_s(this->destination, len_destination, object.destination);

    this->price = object.price;

    this->duration = object.duration;

    this->nutrition = object.nutrition;

    this->fare = object.fare;
}

Tour& Tour::operator=(const Tour& object)
{
    delete[] name;
    delete[] destination;
    nutrition = false;

    int len_name = strlen(object.name) + 1;
    this->name = new char[len_name];
    strcpy_s(this->name, len_name, object.name);

    int len_destination = strlen(object.destination) + 1;
    this->destination = new char[len_destination];
    strcpy_s(this->destination, len_destination, object.destination);

    this->price = object.price;

    this->duration = object.duration;

    this->nutrition = object.nutrition;

    this->fare = object.fare;

    return*this;
}

Tour::~Tour()
{
	delete[] name; name = nullptr;
	delete[] destination; destination = nullptr;
    price = 0;
    duration = 0;
	nutrition = false;
    fare = 0;

}

const char* Tour::getName() const
{
    return name;
}

const char* Tour::getDestination() const
{
    return destination;
}

int Tour::getPrice() const
{
    return price;
}

int Tour::getDuration() const
{
    return duration;
}

bool Tour::getNutrition() const
{
    return nutrition;
}

int Tour::getFare() const
{
    return fare;
}

void Tour::setName(const char* name)
{
    if (strlen(name) >= 3)
    {
		delete[] this->name;

        int len_name = strlen(name) + 1;
        this->name = new char[len_name];
        strcpy_s(this->name, len_name, name);
    }
    else
    {
		cout << "Name should be at least 3 characters long!" << endl;
    }
}

void Tour::setDestination(const char* destination)
{
    if (strlen(destination) >= 3)
    {
        delete[] this->destination;

        int len_destination = strlen(destination) + 1;
        this->destination = new char[len_destination];
        strcpy_s(this->destination, len_destination, destination);
    }
    else
    {
        cout << "Destination should be at least 3 characters long!" << endl;
    }

}

void Tour::setPrice(int price)
{
    if (price > 500)
    {
		this->price = price;
    }
    else
    {
		cout << "Price should be more than 500!" << endl;
    }
}

void Tour::setDuration(int duration)
{
    if (duration > 0)
    {
        this->duration = duration;
    }
    else
    {
        cout << "Duration should be more than 0!" << endl;
    }
}

void Tour::setNutrition(bool nutrition)
{
    this->nutrition = nutrition;
}

void Tour::setFare(int fare)
{
    if (fare > 200)
    {
        this->fare = fare;
    }
    else
    {
        cout << "Fare should be more than 200!" << endl;
    }
}

void Tour::print() const
{
	cout << "Tour Name: " << name << endl;
	cout << "Destination: " << destination << endl;
	cout << "Price: " << price << endl;
	cout << "Duration: " << duration << " days" << endl;
	cout << "Nutrition: " << (nutrition ? "Included" : "Not included") << endl;
	cout << "Fare: " << fare << endl;
}
