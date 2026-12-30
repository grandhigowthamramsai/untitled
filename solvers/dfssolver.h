//
// Created by grand on 16/09/2026.
//

#ifndef UNTITLED_DFSSOLVER_H
#define UNTITLED_DFSSOLVER_H

#include "bits/stdc++.h"
#include "../array_3d.h"
#include "../genric_cube.h"


template<typename T, typename H>


class dfssolver {
private:
    vector<RubiksCube::MOVE> moves;
    int max_search_depth;
    bool dfs(int depth) {
        if (rubikscube.isSolved()) {
            return true;
        }
        if (depth > max_search_depth) return false;

        for (int i=0;i<18;i++) {
            rubikscube.move(RubiksCube::MOVE(i));
            moves.push_back(RubiksCube::MOVE(i));
            if (dfs(depth+1)) {
                return true;
            }
            moves.pop_back();

            rubikscube.invert(RubiksCube::MOVE(i));

        }
    }
public:
    T rubikscube;
    dfssolver( T rubikscube,int max_search_depth) {
        this->rubikscube=rubikscube;
        this->max_search_depth=max_search_depth;
    }
    vector<RubiksCube::MOVE> solve() {
        dfs(1);
        return moves;
    }

};


#endif //UNTITLED_DFSSOLVER_H
