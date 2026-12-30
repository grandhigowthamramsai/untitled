//
// Created by grand on 13/09/2026.
//

#ifndef UNTITLED_ARRAY_1D_H
#define UNTITLED_ARRAY_1D_H
#include "genric_cube.h"
#include "bits/stdc++.h"
using namespace std;

class array_1d: public RubiksCube {
private:
    char temp[12];
    char change(char a) {
        if (a=='r') {
            return 'c';
        }
        return 'r';
    }
    void getvalue(char (&cube)[54],int (&shift)[4],char rvcarr[4],int indarr[4]) {

        char temp[12];
        int k=0;
        for (int i=0;i<4;i++) {
            for (int j=0;j<3;j++) {
                if (rvcarr[i]=='r') {
                    temp[k]=cube[shift[i]*6+indarr[i]*3+j];
                    k++;
                }
                else {
                    temp[k]=cube[shift[i]*6+j*3+indarr[i]];
                    k++;
                }
            }
        }

        k=0;

        for (int i=1;i<=4;i++) {
            for (int j=0;j<3;j++) {
                if (rvcarr[i%4]=='r') {
                    cube[shift[i%4]*6+indarr[i%4]*3+j]=temp[k];
                    k++;
                }
                else {
                    cube[shift[i%4]*6+j*3+indarr[i%4]]=temp[k];
                    k++;
                }

            }

        }


    }

public:
    char cube[54];
    array_1d() {
        for (int i=0;i<6;i++) {
            for (int j=0;j<3;j++) {
                for (int k=0;k<3;k++) {
                    cube[i*6+j*3+k]=getColorLetter(COLOR(i));
                }
            }
        }


    }
    bool isSolved() const override {
        for (int i=0;i<6;i++) {
            for (int j=0;j<3;j++) {
                for (int k=0;k<3;k++) {
                    if (this-> cube[i*6+j*3+k]!=getColorLetter(COLOR(i))){
                        return false;
                    }
                }
            }
        }
        return true;
    }

  RubiksCube &f() {
        int shift[4]={0,3,5,1};
        char rvcarr[4]={'r','c','r','c'};
        int indarr[4]={2,0,0,2};
        getvalue(cube,shift,rvcarr,indarr);
return *this;
    }
    RubiksCube &f2() {
        this->f();
        this->f();
        return *this;
    }
    RubiksCube &fPrime() {
        this->f();
        this->f();
        this->f();
        return *this;
    }
    RubiksCube &u() {
        int shift[4]={1,2,3,4};
        char rvcarr[4]={'r','r','r','r'};
        int indarr[4]={0,0,0,0};
        getvalue(cube,shift,rvcarr,indarr);
        return *this;
    }
    RubiksCube &u2() {
        this->u();
        this->u();
        return *this;
    }
    RubiksCube &uPrime() {
        this->u();
        this->u();
        this->u();
        return *this;
    }
    RubiksCube &d() {
        int shift[4]={1,2,3,4};
        char rvcarr[4]={'r','r','r','r'};
        int indarr[4]={2,2,2,2};
        getvalue(cube,shift,rvcarr,indarr);
        getvalue(cube,shift,rvcarr,indarr);
        getvalue(cube,shift,rvcarr,indarr);
        return *this;
    }
    RubiksCube &d2() {
        this->d();
        this->d();
        return *this;
    }
    RubiksCube &dPrime() {
        this->d();
        this->d();
        this->d();
        return *this;
    }
    RubiksCube &l() {
        int shift[4]={0,4,5,2};
        char rvcarr[4]={'c','c','c','c'};
        int indarr[4]={0,2,0,0};
        getvalue(cube,shift,rvcarr,indarr);
        getvalue(cube,shift,rvcarr,indarr);
        getvalue(cube,shift,rvcarr,indarr);
        return *this;
    }
    RubiksCube &l2() {
        this->l();
        this->l();
        return *this;
    }
    RubiksCube &lPrime() {
        this->l();
        this->l();
        this->l();
        return *this;
    }
    RubiksCube &r() {
        int shift[4]={0,4,5,2};
        char rvcarr[4]={'c','c','c','c'};
        int indarr[4]={2,0,2,2};
        getvalue(cube,shift,rvcarr,indarr);
        return *this;
    }
    RubiksCube &r2() {
        this->r();
        this->r();
        return *this;
    }
    RubiksCube &rPrime() {
        this->r();
        this->r();
        this->r();
        return *this;
    }
    RubiksCube &b() {
        int shift[4]={0,3,5,1};
        char rvcarr[4]={'r','c','r','c'};
        int indarr[4]={0,2,2,0};
        getvalue(cube,shift,rvcarr,indarr);
        getvalue(cube,shift,rvcarr,indarr);
        getvalue(cube,shift,rvcarr,indarr);
        return *this;
    }
    RubiksCube &b2() {
        this->b();
        this->b();
        return *this;
    }
    RubiksCube &bPrime() {
        this->b();
        this->b();
        this->b();
        return *this;
    }
    bool operator==(const array_1d &r1) const {
        for (int i = 0; i < 54; i++) {
            if (cube[i] != r1.cube[i]) return false;
        }
        return true;
    }

    array_1d &operator=(const array_1d &r1) {
        for (int i = 0; i < 54; i++) {
            cube[i] = r1.cube[i];
        }
        return *this;
    }

};

struct hash1d {
    size_t operator()(const array_1d &r1) const {
        string str = "";
        for (int i = 0; i < 54; i++) str += r1.cube[i];
        return hash<string>()(str);
    }
};


#endif //UNTITLED_ARRAY_1D_H



