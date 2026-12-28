#include "PA4.hpp"
#include "FitnessAppWrapper.hpp"


int main(void) {
	std::ifstream dpFile("dietPlans.txt");
	std::ifstream epFile("exercisePlans.txt");
	std::ofstream storedp;
	std::ofstream storeep;
	FitnessAppWrapper run;
	run.runApp(dpFile, epFile, storedp, storeep);
	dpFile.close();
	epFile.close();
	return 0;
}