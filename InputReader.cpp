#include <iostream>
#include "InputReader.h"
using namespace std;

void InputReader::read() {
    cin >> itemCount >> maxWeight;
    items.resize(itemCount);
    for (int i = 0; i < itemCount; i++) {
        cin >> items[i].value >> items[i].weight;
        items[i].index = i; //save index for each item
    }
}

int InputReader::getItemCount() const { return itemCount;}
int InputReader::getMaxWeight() const { return maxWeight;}
vector<Item> InputReader::getItems() const { return items;}