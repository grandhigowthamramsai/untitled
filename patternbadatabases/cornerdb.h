//
// Created by grand on 26/12/2026.
//

#ifndef UNTITLED_CORNERDB_H
#define UNTITLED_CORNERDB_H

#include "CornerPatternDatabase.h"
#include "../array_3d.h"

using namespace std;

class CornerDBMaker {
private:
    string fileName;
    CornerPatternDatabase cornerDB;

public:
    CornerDBMaker(string _fileName);
    CornerDBMaker(string _fileName, uint8_t init_val);

    bool bfsAndStore();
};



#endif //UNTITLED_CORNERDB_H
