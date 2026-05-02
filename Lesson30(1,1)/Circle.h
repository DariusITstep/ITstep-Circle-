#pragma once
#include <iostream>
using namespace std;

class Circle {
private:
    double radius;
    static double validate(double r);

public:
    Circle();
    explicit Circle(double r);

    Circle& operator=(const Circle& other);

    double getRadius() const;
    void setRadius(double r);

    double getLength() const;

    bool operator==(const Circle& other) const;
    bool operator>(const Circle& other) const;

    Circle& operator+=(double value);
    Circle& operator+=(const Circle& other);
    Circle& operator-=(double value);
    Circle& operator-=(const Circle& other);
};