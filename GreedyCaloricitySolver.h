#ifndef GREEDY_CALORICITY_SOLVER_H
#define GREEDY_CALORICITY_SOLVER_H
#include <vector>
#include "Item.h"
#include "Answer.h"

class GreedyCaloricitySolver {
private:
    static bool betterByCaloricity(const Item& first, const Item& second);
public:
    Answer solve(const std::vector<Item>& items, int maxWeight); // because it is called in main.cpp
};
#endif