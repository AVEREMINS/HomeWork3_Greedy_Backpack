#ifndef ANSWER_H
#define ANSWER_H

#include <vector>
#include "Item.h"
struct Answer {
    std::vector<int> take; // for mask
    long long totalValue;
    long long totalWeight;
    Answer() {
        totalValue = 0;
        totalWeight = 0;
    }
    void prepare(int n) { //zeros mask
        take.assign(n, 0);
        totalValue = 0;
        totalWeight = 0;
    }
    void addItem(const Item& item) { //filling mask
        take[item.index] = 1;
        totalValue += item.value;
        totalWeight += item.weight;
    }
};
#endif