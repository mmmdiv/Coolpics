/**
 * Color.cpp
 * Project UID 2e6ea4e086ea6a06753e819c30923369
 *
 * EECS 183
 * Project 4: CoolPics
 *
 * Kwadwo Dankwa
 * kdankwa
 *
 * This file implements the color class for CoolPics.
 */

#include "Color.h"

// TODO: implement first checkRange, then two constructors, setRed, getRed,
//       setGreen, getGreen, setBlue, getBlue, read, write.

// Check if value is within the valid range of 0 - 255
int Color::checkRange(int val) {
    if (val < 0) {
        return 0;
    } else if (val > 255) {
        return 255;
    } else {
        return val;
    }
}

// Default constructor, set color to black (0,0,0)
Color::Color() : red(0), green(0), blue(0) {}

// Constructor that sets values with validation
Color::Color(int redVal, int greenVal, int blueVal) {
    setRed(redVal);
    setGreen(greenVal);
    setBlue(blueVal);
}

// Set red value with validation
void Color::setRed(int redVal) {
    red = checkRange(redVal);
}

// Get the red value
int Color::getRed() {
    return red;
}

// Set the green value with validation
void Color::setGreen(int greenVal) {
    green = checkRange(greenVal);
}

// Get the green value
int Color::getGreen() {
    return green;
}

// Set the blue value with validation
void Color::setBlue(int blueVal) {
    blue = checkRange(blueVal);
}

// Get the blue value
int Color::getBlue() {
    return blue;
}

// Reads a color in the form red green blue
void Color::read(istream& ins) {
    int redVal, greenVal, blueVal;
    ins >> redVal >> greenVal >> blueVal;

    setRed(redVal);
    setGreen(greenVal);
    setBlue(blueVal);
}

// Writes the color in the form red green blue
void Color::write(ostream& outs) {
    outs << red << " " << green << " " << blue;
}

// Your code goes above this line.
// Don't change the implementations below!

istream& operator >> (istream& ins, Color& color)
{
   color.read(ins);
   return ins;
}

ostream& operator << (ostream& outs, Color color)
{
   color.write(outs);
   return outs;
}
