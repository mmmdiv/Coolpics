/**
 * test.cpp
 * Project UID 2e6ea4e086ea6a06753e819c30923369
 *
 * EECS 183
 * Project 4: CoolPics
 *
 * Kwadwo Dankwa
 * kdankwa
 *
 * Contains functions for testing classes in the project. 
 */

#include "Graphics.h"
#include "Circle.h"
#include "Color.h"
#include "Line.h"
#include "Point.h"
#include "Rectangle.h"
#include "Shape.h"
#include "Triangle.h"

#include <iostream>
#include <fstream>

using namespace std;


void test_Circle();
void test_Color();
void test_Line();
void test_Point();
void test_Rectangle();
void test_Triangle();

void startTests() {
    test_Point();
    test_Circle();
    test_Color();
    test_Line();
    test_Rectangle();
    test_Triangle();
    // call other test functions here
    
    return;
}

void test_Point() {
    // testing default constructor
    Point p1;
    cout << "Expected: (0,0), actual: " << p1 << endl;
    
    // testing non default constructor
    Point p2(3, 9);
    cout << "Expected: (3,9), actual: " << p2 << endl;

    // test of member function: setX()
    p1.setX(5);
    // test of member function: setY()
    p1.setY(3);

    // testing member functions getX(), getY()
    cout << "Expected: (5,3), actual: ";
    cout << "( " << p1.getX()
         << ", " << p1.getY()
         << " )" << endl;
    
    return;
}
void test_Circle() {

}
void test_Color() {

}
void test_Line() {

}
void test_Rectangle() {

}
void test_Triangle() {

}
void test_coolPics() {
}



