CXXFLAGS ?= -std=c++17 -Wall -Wextra -O2

.PHONY: all test clean
all: fitness-plan-manager

fitness-plan-manager: src/main.cpp $(wildcard src/*.h src/*.hpp)
	$(CXX) $(CXXFLAGS) src/main.cpp -o $@

test_plans: tests/test_plans.cpp $(wildcard src/*.h src/*.hpp)
	$(CXX) $(CXXFLAGS) -Isrc tests/test_plans.cpp -o $@

test: fitness-plan-manager test_plans
	set -e; ./test_plans

clean:
	rm -f fitness-plan-manager test_plans
