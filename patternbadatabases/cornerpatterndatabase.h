//
// Created by grand on 26/12/2026.
//

#ifndef UNTITLED_CORNERPATTERNDATABASE_H
#define UNTITLED_CORNERPATTERNDATABASE_H
#include "../genric_cube.h"
#include "patterndatabase.h.h"
#include "premutationindexer.h"
using namespace std;

class CornerPatternDatabase : public PatternDatabase {

    typedef RubiksCube::FACE F;

    PermutationIndexer<8> permIndexer;

public:
    CornerPatternDatabase();
    CornerPatternDatabase(uint8_t init_val);
    uint32_t getDatabaseIndex(const RubiksCube& cube) const;

};


#endif //UNTITLED_CORNERPATTERNDATABASE_H
