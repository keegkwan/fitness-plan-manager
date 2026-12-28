#include "DietPLan.hpp"
#include "ExercisePlan.hpp"
#include <cassert>
int main() {
    DietPlan d(101, "Fixture", "2026-01-01");
    d.SetCalories(102); d.SetCalories(-1); assert(d.GetCalories() == 102);
    ExercisePlan e(103, "Fixture", "2026-01-01");
    e.SetSteps(104); e.SetSteps(-1); assert(e.GetSteps() == 104);
    DietPlan copy(d); assert(copy.GetName() == "Fixture");
}
