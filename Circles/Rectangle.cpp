#include "Rectangle.h"
#include "Framework.h"

Rectangle::Rectangle(int w, int h, int sw, int sh, Vector2 p) : width(w), height(h), Shape(sw, sh, p)
{
	direction = { 5.0f, 5.0f };
}

void Rectangle::Draw()
{
	ChangeColour(255, 255, 255, 127);
	DrawRectangle(position.x, position.y, width, height);
}

void Rectangle::Update()
{
	if ((position.x >= gScreenWidth - width) || (position.x <= 0))
	{
		direction.x = -direction.x; //switch directions

		if (position.x <= 0) //is out of bounds left?
		{
			//set within bounds
			position.x = 1;
		}
		else if (position.x >= gScreenWidth - width) //is out of bounds right?
		{
			position.x = (gScreenWidth - width) - 1; //accounts for size of circle
		}
	}
	//is circle at top or bottom edge of screen
	if ((position.y >= gScreenHeight - height) || (position.y <= 0))
	{
		direction.y = -direction.y; //switch directions

		if (position.y <= 0) //is out of bounds top?
		{
			position.y = 1;
		}
		else if (position.y >= gScreenHeight - height) //is out of bounds bottom?
		{
			position.y = (gScreenHeight - height) - 1;
		}
	}

	Move(direction);
}
