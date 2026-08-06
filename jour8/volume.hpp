#pragma once

#include <vector>
#include <string>
#include <map>
#include <fstream>
#include <cmath>

using namespace std;

struct SummitLine{
    Point p1;
    Point P2;
};

class Point{
    public:
        Point(int, int, int, int);
        int getX(void) const;
        int getY(void) const;
        int getZ(void) const;
        int getI(void) const;
    private:
        int X, Y, Z;
        int indice;
};

class LstPoints{
    public:
        LstPoints(string);
        double distance(Point, Point) const;
        void FullDLine(void);
        void addMaxShort(void);
        void FullShort(void);
    private:
        vector<Point> liste;
        map<SummitLine,double> DLine;
        vector<SummitLine> NShort;
};