/**
 * Rectangle.cpp
 * Project UID 2e6ea4e086ea6a06753e819c30923369
 *
 * EECS 183
 * Project 4: CoolPics
 *
 * Kwadwo Dankwa
 * kdankwa
 *
 * This file implements the Color class for Project 4: CoolPics.
 */

#include "Rectangle.h"
#include "Line.h"
#include "Triangle.h"
#include "Graphics.h"
#include <algorithm>
using namespace std;


Rectangle::Rectangle() : start(), end(),
    colorTopLeft(), colorTopRight(),
    colorBottomRight(), colorBottomLeft() {}

// Constructor sets start point, end point, and four colors
Rectangle::Rectangle(Point pt1, Point pt2, Color cTopLeft, Color cTopRight,
    Color cBottomRight, Color cBottomLeft) : start(pt1), end(pt2),
    colorTopLeft(cTopLeft), colorTopRight(cTopRight),
    colorBottomRight(cBottomRight), colorBottomLeft(cBottomLeft) {}

// Set start point of the rectangle
void Rectangle::setStart(Point pt) {
    start = pt;
}

// Return the start point of the rectangle
Point Rectangle::getStart() {
    return start;
}

// Set the end, bottom right point of the rectangle
void Rectangle::setEnd(Point pt) {
    end = pt;
}

// Returns the end point of the rectangle
Point Rectangle::getEnd() {
    return end;
}

// Sets all four corners of the rectnagle to the same color
void Rectangle::setColor(Color color) {
    colorTopLeft = color;
    colorTopRight = color;
    colorBottomRight = color;
    colorBottomLeft = color;
}

// Set the color of the top left corner of the rectangle
void Rectangle::setColorTopLeft(Color color) {
    colorTopLeft = color;
}

// Return color of the top left corner of the rectangle
Color Rectangle::getColorTopLeft() {
    return colorTopLeft;
}

// Set color of the top right corner of the rectangle
void Rectangle::setColorTopRight(Color color) {
    colorTopRight = color;
}

// Return color of the top right corner of the rectangle
Color Rectangle::getColorTopRight() {
    return colorTopRight;
}

// Set color of the bottom right corner of the rectangle
void Rectangle::setColorBottomRight(Color color) {
    colorBottomRight = color;
}

// Return color of the bottom right corner of the rectangle
Color Rectangle::getColorBottomRight() {
    return colorBottomRight;
}

// Set color of the bottom left corner of the rectangle
void Rectangle::setColorBottomLeft(Color color) {
    colorBottomLeft = color;
}

// Return color of the bottom left corner of the rectangle
Color Rectangle::getColorBottomLeft() {
    return colorBottomLeft;
}

// Reads rectangle from the input stream
void Rectangle::read(istream& ins) {
    Point pt1, pt2;
    Color cTopLeft, cTopRight, cBottomRight, cBottomLeft;
    ins >> pt1 >> pt2 >> cTopLeft >> cTopRight >> cBottomRight >> cBottomLeft;
    setStart(pt1);
    setEnd(pt2);
    setColorTopLeft(cTopLeft);
    setColorTopRight(cTopRight);
    setColorBottomRight(cBottomRight);
    setColorBottomLeft(cBottomLeft);
}

// Writes a rectangle to the output stream 
void Rectangle::write(ostream& outs) {
    outs << start << " " << end << " "
         << colorTopLeft << " " << colorTopRight << " "
         << colorBottomRight << " " << colorBottomLeft;
}


// Your code goes above this line.
// Don't change the implementations below!

istream& operator >> (istream& ins, Rectangle& rectangle)
{
    rectangle.read(ins);
    return ins;
}

ostream& operator << (ostream& outs, Rectangle rectangle)
{
    rectangle.write(outs);
    return outs;
}

void Rectangle::draw(Graphics & drawer)
{
    // four points of rectangles
    Point topLeft = start;
    Point topRight(end.getX(), start.getY());
    Point bottomRight = end;
    Point bottomLeft(start.getX(), end.getY());

    // center point and color by averaging
    Point center((start.getX() + end.getX()) / 2,
                 (start.getY() + end.getY()) / 2);
    Color colorCenter((colorTopLeft.getRed() + colorTopRight.getRed() +
                       colorBottomRight.getRed() +
                       colorBottomLeft.getRed()) / 4,
                      (colorTopLeft.getGreen() + colorTopRight.getGreen() +
                       colorBottomRight.getGreen() +
                       colorBottomLeft.getGreen()) / 4,
                      (colorTopLeft.getBlue() + colorTopRight.getBlue() +
                       colorBottomRight.getBlue() +
                       colorBottomLeft.getBlue()) / 4);

    // four triangles to represent rectangle
    Triangle top(topLeft, colorTopLeft, topRight, colorTopRight,
                 center, colorCenter);
    Triangle bottom(bottomLeft, colorBottomLeft, bottomRight, colorBottomRight,
                    center, colorCenter);
    Triangle left(topLeft, colorTopLeft, bottomLeft, colorBottomLeft,
                  center, colorCenter);
    Triangle right(topRight, colorTopRight, bottomRight, colorBottomRight,
                   center, colorCenter);
    top.draw(drawer);
    bottom.draw(drawer);
    left.draw(drawer);
    right.draw(drawer);
}
