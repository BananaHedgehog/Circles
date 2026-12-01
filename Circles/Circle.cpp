#include "Circle.h"
#include <cstdlib>
#include "Framework.h"

Circle::Circle(int gScreenWidthIn, int gScreenHeightIn, Colour newColour):colour(newColour), gScreenWidth(gScreenWidthIn), gScreenHeight(gScreenHeightIn)
{
	radius = (rand() % 10) + 1;
	position = { static_cast<float>(rand() % gScreenWidth - radius * 2), static_cast<float>(rand() % gScreenHeight - radius * 2) };
	direction = { static_cast<float>((rand() % 5) + 1), static_cast<float>((rand() % 5) + 1) };
	//colour = { rand() % 256, rand() % 256, rand() % 256, 255 };

	if (rand() % 2 == 0)
	{
		direction.x = -direction.x;
	}
	if (rand() % 2 == 0)
	{
		direction.y = -direction.y;
	}
}

Colour Circle::GetColour()
{
	return colour;
}

void Circle::Draw()
{
	ChangeColour(colour.r, colour.g, colour.b);
	DrawCircle(position.x, position.y, radius);
}

void Circle::Update()
{
	//is the circle at the side edge of the screen
	if ((position.x >= gScreenWidth - radius * 2) || (position.x <= 0))
	{
		direction.x = -direction.x; //switch directions

		if (position.x <= 0) //is out of bounds left?
		{
			//set within bounds
			position.x = 1;
		}
		else if (position.x >= gScreenWidth - radius * 2) //is out of bounds right?
		{
			position.x = (gScreenWidth - radius * 2) - 1; //accounts for size of circle
		}
	}
	//is circle at top or bottom edge of screen
	if ((position.y >= gScreenHeight - radius * 2) || (position.y <= 0))
	{
		direction.y = -direction.y; //switch directions

		if (position.y <= 0) //is out of bounds top?
		{
			position.y = 1;
		}
		else if (position.y >= gScreenHeight - radius * 2) //is out of bounds bottom?
		{
			position.y = (gScreenHeight - radius * 2) - 1;
		}
	}

	//update position
	position.x += direction.x;
	position.y += direction.y;
}
