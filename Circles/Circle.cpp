#include "Circle.h"
#include <cstdlib>

Circle::Circle(int gScreenWidth, int gScreenHeight, Colour newColour):colour(newColour)
{
	radius = (rand() % 10) + 1;
	position = { static_cast<float>(rand() % gScreenWidth - radius * 2), static_cast<float>(rand() % gScreenHeight - radius * 2) };
	direction = { static_cast<float>((rand() % 5) + 1), static_cast<float>((rand() % 5) + 1) };
	//colour = { rand() % 256, rand() % 256, rand() % 256, 255 };
}
