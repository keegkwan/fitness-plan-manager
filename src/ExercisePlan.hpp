#pragma once
#include "PA4.hpp"

/*
The class ExercisePlan is used to represent a daily exercise plan. Your class must
include three data members to represent your goal steps (an integer), plan name (a
std::string), and date for which the plan is intended (a std::string). Your goal steps
represent the number of desired steps for a day.
*/

class ExercisePlan
{
private:
	int goalsteps;
	std::string name;
	std::string date;

public:
	ExercisePlan();
	ExercisePlan(int cals, std::string name1, std::string date1);
	ExercisePlan(const ExercisePlan& other);
	~ExercisePlan();

	int GetSteps();
	std::string GetName();
	std::string GetDate();
	void editGoal();
	void editName();
	void editDate();

	void SetSteps(int NewSteps);
	void SetName(std::string NewName);
	void SetDate(std::string NewDate);
};

//constructor
ExercisePlan::ExercisePlan()
{
	goalsteps = 0;
	name = "";
	date = "";
}

ExercisePlan::ExercisePlan(int cals, std::string name1, std::string date1)
{
	goalsteps = cals;
	name = name1;
	date = date1;

}

//copy constructor
ExercisePlan::ExercisePlan(const ExercisePlan& other) {
	goalsteps = other.goalsteps;
	name = other.name;
	date = other.date;
}

//destructor
ExercisePlan::~ExercisePlan()
{
	// clean up resources
	
}

// getters

int ExercisePlan::GetSteps()
{
	return goalsteps;
}

std::string ExercisePlan::GetName()
{
	return name;
}

std::string ExercisePlan::GetDate()
{
	return date;
}



// setters
void ExercisePlan::SetSteps(int NewSteps)
{
	if (NewSteps >= 0)
	{
		goalsteps = NewSteps;
	}
}

void ExercisePlan::SetName(std::string NewName)
{
	name = NewName;
}

void ExercisePlan::SetDate(std::string NewDate)
{
	date = NewDate;
}

//overloaded operator

std::ostream& operator<< (std::ostream& lhs, ExercisePlan& rhs)
{
	lhs << "Name: " << rhs.GetName() << "\n Goal: " << rhs.GetSteps() << "\n Date:" << rhs.GetDate();

	return lhs;
}


std::ofstream& operator<< (std::ofstream& lhs, ExercisePlan& rhs)
{
	lhs << rhs.GetName() << "\n" << rhs.GetSteps() << "\n" << rhs.GetDate() ;

	return lhs;
}

//extraction operator

std::ifstream& operator>> (std::ifstream& lhs, ExercisePlan& rhs)
{
	int inttemp = 0;

	std::string temp = "";


	std::getline(lhs, temp);
	rhs.SetName(temp);

	lhs >> inttemp;
	rhs.SetSteps(inttemp);
	lhs.ignore();


	std::getline(lhs, temp);
	rhs.SetDate(temp);
	lhs.ignore();
	return lhs;
}

// member function

void ExercisePlan::editGoal()
{
	int goal;
	std::cout << "Insert New Goal" << std::endl;
	std::cin >> goal;
	SetSteps(goal);
}
void ExercisePlan::editName()
{
	std::string name;
	std::cout << "Insert New Name" << std::endl;
	std::cin >> name;
	SetName(name);
}
void ExercisePlan::editDate()
{
	std::string date;
	std::cout << "Insert New Name" << std::endl;
	std::cin >> date;
	SetDate(date);
}
