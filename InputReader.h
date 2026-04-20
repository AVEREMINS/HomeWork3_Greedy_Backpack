#ifndef INPUT_READER_H
#define INPUT_READER_H

#include <vector>
#include "Item.h"
class InputReader {
private: // for first string in files
    int itemCount;
    int maxWeight;
    std::vector<Item> items;
public:
    void read();
    int getItemCount() const;
    int getMaxWeight() const;
    std::vector<Item> getItems() const;
};
#endif