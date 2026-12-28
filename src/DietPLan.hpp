#pragma once
#include "PA4.hpp"


/*
Your class must include three data members 
to represent your goal calories (an integer), plan name (a std::string), 
and date for which the plan is intended (a std::string). The maximum
intake of calories for a day is stored in the goal calories.
*/

class DietPlan
{
private:
	int goalcalories; // maximum intake of calories for a day
	std::string name;
	std::string date;

public:
	DietPlan();
	DietPlan(int cals, std::string name1, std::string date1);
	DietPlan(const DietPlan& other);
	~DietPlan();

	int GetCalories();
	std::string GetName();
	std::string GetDate();
	void editGoal();
	void editName();
	void editDate();

	void SetCalories(int goalcalories);
	void SetName(std::string NewName);
	void SetDate(std::string NewDate);
};


//constructor
DietPlan::DietPlan()
{
	goalcalories = 0;
	name = "";
	date = "";
}


DietPlan::DietPlan(int cals, std::string name1, std::string date1)
{
	goalcalories = cals;
	name = name1;
	date = date1;

}
//copy constructor
DietPlan::DietPlan(const DietPlan& other) {
	goalcalories = other.goalcalories;
	name = other.name;
	date = other.date;
}

//destructor
DietPlan::~DietPlan()
{
	// clean up resources
	
}

//getters

int DietPlan::GetCalories()
{
	return goalcalories;
}

std::string DietPlan::GetName()
{
	return name;
}

std::string DietPlan::GetDate()
{
	return date;
}

//setters

void DietPlan::SetCalories(int NewCalories)
{
	if (NewCalories >= 0)
	{
		goalcalories = NewCalories;
	}
}

void DietPlan::SetName(std::string NewName)
{
		name = NewName;
}

void DietPlan::SetDate(std::string NewDate)
{
	date = NewDate;
}

// member functions
void DietPlan::editGoal()
{
	int goal;
	std::cout << "Insert New Goal" << std::endl;
	std::cin >> goal;
	SetCalories(goal);
}

//overloaded operator

std::ostream& operator<< (std::ostream& lhs, DietPlan& rhs)
{
	lhs << "Name: " << rhs.GetName() << "\n Goal: " << rhs.GetCalories() << "\n Date:" << rhs.GetDate();

	return lhs;
}

std::ofstream& operator<<(std::ofstream& lhs, DietPlan& rhs)
{
    lhs << rhs.GetName() << "\n" << rhs.GetCalories() << "\n" << rhs.GetDate();
    return lhs;
}

//extraction operator

std::ifstream& operator>> (std::ifstream& lhs, DietPlan& rhs)
{
	
	int inttemp = 0;
	
	std::string temp = "";

	
	std::getline(lhs, temp);
	rhs.SetName(temp);

	lhs >> inttemp;
	rhs.SetCalories(inttemp);
	lhs.ignore();
	

	std::getline(lhs, temp);
	rhs.SetDate(temp);
	lhs.ignore();
	return lhs;
}

void DietPlan::editName()
{
	std::string name;
	std::cout << "Insert New Name" << std::endl;
	std::cin >> name;
	SetName(name);
}
void DietPlan::editDate()
{
	std::string date;
	std::cout << "Insert New Name" << std::endl;
	std::cin >> date;
	SetDate(date);
}