#ifndef OUTPUT_WRITER_H
#define OUTPUT_WRITER_H
#include "Answer.h"

class OutputWriter {
public:
    void print(const Answer& answer, int itemCount, double elapsedSeconds) const;
};
#endif