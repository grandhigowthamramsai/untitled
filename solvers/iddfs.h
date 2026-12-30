//
// Created by grand on 17/09/2026.
//

#ifndef UNTITLED_IDDFS_H
#define UNTITLED_IDDFS_H
#include "bits/stdc++.h"
#include "../array_3d.h"
#include "../genric_cube.h"
#include "dfssolver.h"
template<typename T, typename H>

class iddfs {
private:
     vector<RubiksCube::MOVE> moves;
     int max_height_depth;
     vector<RubiksCube::MOVE> idfs() {
          for (int i=1;i<=max_height_depth;i++) {
               dfssolver<T,H> dfssolver(rubikscube,i);
               moves=dfssolver.solve();

               if (dfssolver.rubikscube.isSolved()) {

                    rubikscube=dfssolver.rubikscube;
                    return dfssolver.solve();
               }
          }
               return moves;
     }

public:
     T rubikscube;
     iddfs(T rubikscube,int max_height_depth) {
          this->rubikscube=rubikscube;
          this->max_height_depth=max_height_depth;
     }
     vector<RubiksCube::MOVE> solve() {
          return idfs();
     }


};


#endif //UNTITLED_IDDFS_H
