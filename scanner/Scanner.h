//
// Created by grand on 27/12/2026.
//

#ifndef UNTITLED_SCANNER_H
#define UNTITLED_SCANNER_H
#include <opencv2/opencv.hpp>
#include "../genric_cube.h"
#include "bits/stdc++.h"

using namespace std;
using namespace cv;

class CubeScanner {
public:
    CubeScanner(int camIndex = 0, int boxSize = 60);
    ~CubeScanner();

    void scan(RubiksCube& cube);

private:
    VideoCapture cap;
    int boxSize;

    static const map<RubiksCube::COLOR, Scalar> colorMap;

    RubiksCube::COLOR classifyColor(const Vec3b& bgr);
    Vec3b medianColor(const Mat& frame, int centerX, int centerY, int region = 5);

    vector<vector<RubiksCube::COLOR>> captureFace();
    Mat drawColorFace(const vector<vector<RubiksCube::COLOR>>& faceGrid);
    Mat drawFullCube(const vector<vector<vector<RubiksCube::COLOR>>>& cubeGrid);
};

#endif //UNTITLED_SCANNER_H
