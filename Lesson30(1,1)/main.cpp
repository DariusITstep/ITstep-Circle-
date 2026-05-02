#include "Circle.h"

void show(const Circle& c1, const Circle& c2);

int main() {

	Circle c1;
	Circle c2(3);
	show(c1, c2);

	if (c1 == c2) std::cout << "c1 == c2" << std::endl;
	else std::cout << "c1 != c2" << std::endl;
	show(c1, c2);

	if (c1 > c2) std::cout << "c1 > c2" << std::endl;
	else if (c2 > c1) std::cout << "c2 > c1" << std::endl;
	show(c1, c2);

	Circle c3(c2);
	c1 += 5;
	c1 += c3;
	show(c1, c2);

	c1 -= 2;
	c1 -= c3;
	show(c1, c2);

	c1 = c2;
	show(c1, c2);

	return 0;
	
}

void show(const Circle& c1, const Circle& c2) {
	std::cout << "First: " << c1.getRadius() << "   Second: " << c2.getRadius() << std::endl;	
}

