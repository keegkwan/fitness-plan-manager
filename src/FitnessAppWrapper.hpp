#pragma once
#include "PA4.hpp"
#include "DietPLan.hpp"
#include "ExercisePlan.hpp"

class FitnessAppWrapper
{
private:
	void loadDailyPlan(std::ifstream& fileStream, DietPlan& plan); 
	void loadDailyPlan(std::ifstream& fileStream, ExercisePlan& plan);
	void loadWeeklyPlan(std::ifstream& filestream, DietPlan weeklyPlan[]);
	void loadWeeklyPlan(std::ifstream& filestream, ExercisePlan weeklyPlan[]);
	void displayDailyPlan(DietPlan& dailyPlan);
	void displayDailyPlan(ExercisePlan& dailyPlan);
	void displayWeeklyPlan(ExercisePlan weeklyPlan[]);
	void displayWeeklyPlan(DietPlan weeklyPlan[]);
	void storeDailyPlan(std::ofstream& filestream, ExercisePlan dailyPlan);
	void storeWeeklyPlan(std::ofstream& filestream, ExercisePlan dailyPlan[]);
	void storeDailyPlan(std::ofstream& filestream, DietPlan dailyPlan);
	void storeWeeklyPlan(std::ofstream& filestream, DietPlan dailyPlan[]);

public:
	DietPlan dp[7];
	ExercisePlan ep[7];

	void runApp(std::ifstream& dfile, std::ifstream& efile, std::ofstream& sdfile, std::ofstream& sefile);
	

	int displayMenu();
};







void FitnessAppWrapper::loadDailyPlan(std::ifstream& fileStream, DietPlan& plan)
{
	fileStream >> plan;
}

void FitnessAppWrapper::loadDailyPlan(std::ifstream& fileStream, ExercisePlan& plan)
{
	fileStream >> plan;
}

 void FitnessAppWrapper::loadWeeklyPlan(std::ifstream& filestream, DietPlan weeklyPlan[])
{
	 for (int i = 0; i < 7; i++)
	 {
		 loadDailyPlan(filestream, weeklyPlan[i]);
	 }
}
 void FitnessAppWrapper::loadWeeklyPlan(std::ifstream& filestream, ExercisePlan weeklyPlan[])
 {
	 for (int i = 0; i < 7; i++)
	 {
		 loadDailyPlan(filestream, weeklyPlan[i]);
	 }
 }

 void FitnessAppWrapper::displayDailyPlan(DietPlan& dailyPlan)
 {
	 //std::cout << "name: " << dailyPlan.GetName() << "\ngoal: " << dailyPlan.GetCalories() << "\ndate: " << dailyPlan.GetDate() << std::endl;
	 std::cout << dailyPlan << std::endl;
 }

 void FitnessAppWrapper::displayDailyPlan(ExercisePlan& dailyPlan)
 {
	 //std::cout << "name: " << dailyPlan.GetName() << "\ngoal: " << dailyPlan.GetSteps() << "\ndate: " << dailyPlan.GetDate() << std::endl;
	 std::cout << dailyPlan << std::endl;
 }

  void FitnessAppWrapper::displayWeeklyPlan(ExercisePlan weeklyPlan[])
  {
	  for (int i = 0; i < 7; i++)
	  {
		  displayDailyPlan(weeklyPlan[i]);
	  }
  }

  void FitnessAppWrapper::displayWeeklyPlan(DietPlan weeklyPlan[])
  {
	  for (int i = 0; i < 7; i++)
	  {
		  displayDailyPlan(weeklyPlan[i]);
	  }
  }




  /*
  Private member function - storeDailyPlan (): writes a daily plan to a file. You 
must apply the overloaded stream insertion operator here! Note: you must 
determine the appropriate parameters and return type. Once again you must 
define two of these!
*/

  void FitnessAppWrapper::storeDailyPlan(std::ofstream& filestream, ExercisePlan dailyPlan)
  {
	  
	  filestream << dailyPlan << "\n\n";
  }

  void FitnessAppWrapper::storeWeeklyPlan(std::ofstream& filestream, ExercisePlan dailyPlan[])
  {
	  filestream.open("exercisePlans.out.txt");
	  for (int i = 0; i < 7; i++)
	  {
		  storeDailyPlan(filestream, dailyPlan[i]);
	  }
	  filestream.close();
  }

  void FitnessAppWrapper::storeDailyPlan(std::ofstream& filestream, DietPlan dailyPlan)
  {
	  filestream << dailyPlan << "\n\n";
  }

  void FitnessAppWrapper::storeWeeklyPlan(std::ofstream& filestream, DietPlan dailyPlan[])
  {
	  filestream.open("dietPlans.out.txt");
	  for (int i = 0; i < 7; i++)
	  {
		  storeDailyPlan(filestream, dailyPlan[i]);
	  }
	  filestream.close();
  }

  //Menu must
//1. Load weekly diet plan from file.
//2. Load weekly exercise plan from file.
//3. Store weekly diet plan to file.
//4. Store weekly exercise plan to file.
//5. Display weekly diet plan to screen.
//6. Display weekly exercise plan to screen.
//7. Edit daily diet plan.
//8. Edit daily exercise plan.
//9. Exit.

  int FitnessAppWrapper::displayMenu()
  {
	  int choice = 0;
	  std::cout << "Please Choose What you would like to do: " << std::endl;
	  std::cout << "1. Load weekly diet plan from file." << std::endl;
	  std::cout << "2. Load weekly exercise plan from file." << std::endl;
	  std::cout << "3. Store weekly diet plan to file." << std::endl;
	  std::cout << "4. Store weekly exercise plan to file." << std::endl;
	  std::cout << "5. Display weekly diet plan to screen." << std::endl;
	  std::cout << "6. Display weekly exercise plan to screen." << std::endl;
	  std::cout << "7. Edit daily diet plan." << std::endl;
	  std::cout << "8. Edit daily exercise plan." << std::endl;
	  std::cout << "9. Exit." << std::endl;
	  do {
		  if (!(std::cin >> choice)) return 9;
	  } while (choice > 9 || choice < 1);
	  return choice;
  }


  void FitnessAppWrapper::runApp(std::ifstream& dfile, std::ifstream& efile, std::ofstream& sdfile, std::ofstream& sefile)
  {
	  int editday = 0, editchoice = 0;
	  do {
		  int choice = displayMenu();
		  switch (choice)
		  {
		  case 1:
			  dfile.clear(); dfile.seekg(0); loadWeeklyPlan(dfile, dp);
			  break;
		  case 2:
			  efile.clear(); efile.seekg(0); loadWeeklyPlan(efile, ep);
			  break;
		  case 3:
			  storeWeeklyPlan(sdfile, dp);
			  break;
		  case 4:
			  storeWeeklyPlan(sefile, ep);
			  break;
		  case 5:
			  displayWeeklyPlan(dp);
			  break;
		  case 6:
			  displayWeeklyPlan(ep);
			  break;
		  case 7:

			  do {
				  std::cout << "What day of the week do you want to edit? (1-7):" << std::endl;
				  std::cin >> editday;
				  std::cout << std::endl;
			  } while (editday < 1 || editday > 7);
			  std::cout << "what do you want to edit?\n1) Name\n2) Goal\n3) Date\n4) Exit" << std::endl;
			  do {
				  std::cin >> editchoice;
				  std::cout << std::endl;
			  } while (editchoice < 1 || editchoice>4);

			  switch (editchoice) {
			  case 1:
				  dp[editday - 1].editName();
				  break;
			  case 2:
				  dp[editday - 1].editGoal();
				  break;
			  case 3:
				  dp[editday - 1].editDate();
				  break;
			  case 4:
				  break;
			  }

			  break;
		  case 8:
			  do {
				  std::cout << "What day of the week do you want to edit? (1-7):" << std::endl;
				  std::cin >> editday;
				  std::cout << std::endl;
			  } while (editday < 1 || editday > 7);
			  std::cout << "what do you want to edit?\n1) Name\n2) Goal\n3) Date\n4) Exit" << std::endl;
			  do {
				  std::cin >> editchoice;
				  std::cout << std::endl;
			  } while (editchoice < 1 || editchoice>4);

			  switch (editchoice) {
			  case 1:
				  ep[editday - 1].editName();
				  break;
			  case 2:
				  ep[editday - 1].editGoal();
				  break;
			  case 3:
				  ep[editday - 1].editDate();
				  break;
			  case 4:
				  break;
			  }
			  break;
		  case 9:
			  return;
			  break;
		  }
		  #ifdef _WIN32
		  system("pause");
		  system("cls");
          #endif
	  } while (editchoice != 9);

  }


