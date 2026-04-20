#include <iostream>
#include "OutputWriter.h"
using namespace std;

void OutputWriter::print(const Answer& answer, int itemCount, double elapsedSeconds) const {
    cout << "Best value by greedy = " << answer.totalValue << "\n";
    cout << "Total weight by greedy = " << answer.totalWeight << "\n\n";

    cout << "Mask:\n";
    for (int i = 0; i < itemCount; i++) {
        cout << answer.take[i];
        if (i + 1 < itemCount) {cout << ' ';}
    }
    cout << "\n\n";

    cout << "Chosen items:\n";
    bool firstPrinted = true;
    for (int i = 0; i < itemCount; i++) {
        if (answer.take[i] == 1) {
            if (!firstPrinted) { cout << ' ';}
            cout << i + 1;
            firstPrinted = false;
        }
    }
    cout << "\n";
    cout << "Time of work algorithm: " << elapsedSeconds << "\n";
}
