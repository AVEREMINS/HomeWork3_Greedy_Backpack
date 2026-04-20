#include <algorithm>
#include "GreedyCaloricitySolver.h"
using namespace std;

bool GreedyCaloricitySolver::betterByCaloricity(const Item& first, const Item& second) {
    double firstIC = (double)first.value/first.weight;
    double secondIC = (double)second.value/second.weight;
    if (firstIC > secondIC) {return true;}
    if (firstIC < secondIC) { return false;}
    return first.weight < second.weight;
}

Answer GreedyCaloricitySolver::solve(const vector<Item>& items, int maxWeight) {
    vector<Item> sortedItems = items;
    sort(sortedItems.begin(), sortedItems.end(), betterByCaloricity);
    Answer answer;
    answer.prepare(items.size());

    for (int i = 0; i < (int)sortedItems.size(); i++) {
        Item currentItem = sortedItems[i];
        if (answer.totalWeight + currentItem.weight <= maxWeight) { answer.addItem(currentItem);}
    }
    return answer;
}