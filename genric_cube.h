//
// Created by grand on 13/09/2026.
//

#ifndef UNTITLED_GENRIC_CUBE_H
#define UNTITLED_GENRIC_CUBE_H
#include "bits/stdc++.h"
using namespace std;

class RubiksCube {
public:

    enum FACE {
        UP,
        LEFT,
        FRONT,
        RIGHT,
        BACK,
        DOWN,
    };
    enum COLOR {
        WHITE,
        RED,
        GREEN,
        BLUE,
        YELLOW,
        ORANGE,
    };
    enum MOVE {
        F,F2,FPRIME,
        U,U2,UPRIME,
        B,B2,BPRIME,
        D,D2,DPRIME,
        L,L2,LPRIME,
        R,R2,RPRIME,

    };
    //virtual COLOR getColor(FACE face, unsigned row, unsigned col) const = 0;

    static char getColorLetter(COLOR color);

    virtual bool isSolved() const = 0;


    static string getMove(MOVE ind);

    void print() const;


    vector<MOVE> randomShuffleCube(unsigned int times);


    RubiksCube &move(MOVE ind);

    RubiksCube &invert(MOVE ind);
    virtual COLOR getColor(FACE face, unsigned row, unsigned col) const = 0;

    virtual void setColor(FACE face, int row, int col, COLOR color) = 0;



    virtual RubiksCube &f() = 0;

    virtual RubiksCube &fPrime() = 0;

    virtual RubiksCube &f2() = 0;

    virtual RubiksCube &u() = 0;

    virtual RubiksCube &uPrime() = 0;

    virtual RubiksCube &u2() = 0;

    virtual RubiksCube &l() = 0;

    virtual RubiksCube &lPrime() = 0;

    virtual RubiksCube &l2() = 0;

    virtual RubiksCube &r() = 0;

    virtual RubiksCube &d() = 0;

    virtual RubiksCube &dPrime() = 0;

    virtual RubiksCube &d2() = 0;

    virtual RubiksCube &rPrime() = 0;

    virtual RubiksCube &r2() = 0;

    virtual RubiksCube &b() = 0;

    virtual RubiksCube &bPrime() = 0;

    virtual RubiksCube &b2() = 0;

    string getCornerColorString(uint8_t ind) const;

    uint8_t getCornerIndex(uint8_t ind) const;

    uint8_t getCornerOrientation(uint8_t ind) const;
};



#endif //UNTITLED_GENRIC_CUBE_H
