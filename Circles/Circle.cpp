#include "Circle.h"
#include <cstdlib>
#include "Framework.h"

Circle::Circle(int gScreenWidthIn, int gScreenHeightIn) : Shape(gScreenWidthIn, gScreenHeightIn)
{
	RandomiseCircle();
}

Circle::Circle(int gScreenWidthIn, int gScreenHeightIn, Vector2 positionIn, Vector2 directionIn, int radiusIn, Colour colourIn) 
	: direction(directionIn), radius(radiusIn), colour(colourIn), Shape(gScreenWidthIn, gScreenHeightIn ,positionIn)
{
}

Colour Circle::GetColour()
{
	return colour;
}

void Circle::Draw()
{
	float screenColourX = (position.x / gScreenWidth) * 255;
	float screenColourY = (position.y / gScreenHeight) * 255;
	if (screenColourX < 0)
	{
		screenColourX = 0;
	}
	if (screenColourY < 0)
	{
		screenColourY = 0;
	}
	ChangeColour(screenColourX, 127, screenColourY); //change colour based on screen pos
	//ChangeColour(colour.r, colour.g, colour.b);
	DrawCircle(position.x, position.y, radius);
}

void Circle::Update()
{
	//BOUNCE OFF EDGE OF SCREEN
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

	//OCCASIONALLY SWITCH DIRECTIONS
	//if (rand() % 100 == 0)
	//{
	//	direction.x = -direction.x;
	//}
	//if (rand() % 100 == 0)
	//{
	//	direction.y = -direction.y;
	//}

	//UPDATE POSITION
	//position.x += direction.x;
	//position.y += direction.y;
	Move(direction);
}

void Circle::RandomiseCircle()
{
	position = RandomPosition();
	direction = RandomDirection();
	radius = RandomRadius();
	colour = RandomColour();
}

void Circle::SetRandomPosition()
{
	position = RandomPosition();
}

void Circle::SetRandomDirection()
{
	direction = RandomDirection();
}

void Circle::SetRandomRadius()
{
	radius = RandomRadius();
}

void Circle::SetRandomColour()
{
	colour = RandomColour();
}

Vector2 Circle::RandomPosition()
{
	return Vector2{ static_cast<float>(rand() % gScreenWidth - radius * 2), static_cast<float>(rand() % gScreenHeight - radius * 2) };
}

Vector2 Circle::RandomDirection()
{
	Vector2 newDirection = { static_cast<float>((rand() % 5) + 1), static_cast<float>((rand() % 5) + 1) };
	if (rand() % 2 == 0)
	{
		newDirection.x = -newDirection.x;
	}
	if (rand() % 2 == 0)
	{
		newDirection.y = -newDirection.y;
	}
	return newDirection;
}

Colour Circle::RandomColour()
{
	return Colour{ rand() % 256, rand() % 256, rand() % 256, 255 };
}

int Circle::RandomRadius()
{
	return (rand() % 10) + 1;
}
