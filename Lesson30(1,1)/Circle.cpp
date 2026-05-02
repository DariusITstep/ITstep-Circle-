#include "Circle.h"

double Circle::validate(double r) {
    if (r < 1) {
        cout << "Invalid radius! Set to 1.\n";
        return 1;
    }
    return r;
}

Circle::Circle() : Circle(1) {}
Circle::Circle(double r) {
    radius = validate(r);
}

Circle& Circle::operator=(const Circle& other) {
    if (this != &other) {
        radius = other.radius;
    }
    return *this;
}

double Circle::getRadius() const { return radius; }
void Circle::setRadius(double r) { radius = validate(r); }
double Circle::getLength() const { return 2 * 3.14 * radius; }

bool Circle::operator==(const Circle& other) const { return this->radius == other.radius; }
bool Circle::operator>(const Circle& other) const { return this->getLength() > other.getLength(); }

Circle& Circle::operator+=(double value) {
    radius = validate(radius + value);
    return *this;
}

Circle& Circle::operator+=(const Circle& other) {
    radius = validate(radius + other.radius);
    return *this;
}

Circle& Circle::operator-=(double value) {
    radius = validate(radius - value);
    return *this;
}

Circle& Circle::operator-=(const Circle& other) {
    radius = validate(radius - other.radius);
    return *this;
}

