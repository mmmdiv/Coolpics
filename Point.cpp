/**
 * Point.cpp
 * Project UID 2e6ea4e086ea6a06753e819c30923369
 *
 * EECS 183
 * Project 4: CoolPics
 *
 * Kwadwo Dankwa
 * kdankwa
 *
 * This file implements the point class for Project 4.
 */

#include "Point.h"

// for the declaration of DIMENSION
#include "utility.h"


// Default constructor that sets point to origin (0,0)
Point::Point() : x(0), y(0) {}

// Constructor that sets the x and y coordinates with validation
Point::Point(int xVal, int yVal) {
    setX(xVal);
    setY(yVal);
}

// Set the x coordinate with validation
void Point::setX(int xVal) {
    x = checkRange(xVal);
}

// Get the x coordinate
int Point::getX() {
    return x;
}

// Set the y coordinate with validation
void Point::setY(int yVal) {
    y = checkRange(yVal);
}

// Get the y coordinate
int Point::getY() {
    return y;
}

// Reads a point in the form x, y
void Point::read(istream& ins) {
    char openParen, comma, closeParen;
    int xVal, yVal;

    // Extract the point data in the form (x, y)
    ins >> openParen >> xVal >> comma >> yVal >> closeParen;

    if (ins) {
        setX(xVal);
        setY(yVal);
    }
}

// Writes a point in the form x, y
void Point::write(ostream& outs) {
    outs << "(" << x << "," << y << ")";
}

// Check if the value is within range
int Point::checkRange(int val) {
    const int DIMENSION = 100;  // assuming value is 100
    if (val < 0) {
        return 0;
    } else if (val >= DIMENSION) {
        return DIMENSION - 1;
    } else {
        return val;
    }
}
// Your code goes above this line.
// Don't change the implementations below!

istream& operator >> (istream& ins,  Point& pt)
{
    pt.read(ins);
    return ins;
}

ostream& operator<< (ostream& outs, Point pt)
{
    pt.write(outs);
    return outs;
}
