#include <chrono>
#include "InputReader.h"
#include "GreedyCaloricitySolver.h"
#include "OutputWriter.h"
using namespace std;

int main() {
    InputReader input;
    input.read();

    chrono::steady_clock::time_point startTime = chrono::steady_clock::now();
    GreedyCaloricitySolver solver;
    Answer answer = solver.solve(input.getItems(), input.getMaxWeight());
    chrono::steady_clock::time_point finishTime = chrono::steady_clock::now();
    double elapsedSeconds = chrono::duration<double>(finishTime - startTime).count();
    OutputWriter output;
    output.print(answer, input.getItemCount(), elapsedSeconds);
    return 0;
}
