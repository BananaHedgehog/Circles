/*
	Start shape drawing file
*/

#include <iostream>
#include "Framework.h"
#include <vector>

// Variables with global scope - do not rename them, feel free to change values though

// Screen dimensions
int gScreenWidth{ 800 };
int gScreenHeight{ 600 };

// Delay to slow things down
int gTimeDelayMS{ 10 };

using namespace std;

struct Vector2 
{
	float x = 0.0f;
	float y = 0.0f;
};

struct Colour 
{
	int r = 0;
	int g = 0;
	int b = 0;
	int a = 0;
};

struct Circle 
{
	Vector2 position;
	Vector2 direction;
	int radius = 20;
	Colour colour;
	float speed = 10.0f;

};

Circle MakeRandomCircle() 
{
	int newRadius = (rand() % 10) + 1;
	Circle newCircle =
	{
		{ rand() % gScreenWidth - newRadius * 2, rand() % gScreenHeight - newRadius * 2 },
		{ float(rand() % 100) / 100, float(rand() % 100) / 100 },
		newRadius,
		{ rand() % 256, rand() % 256, rand() % 256, 255 },
		(rand() % 10) + 5
	};

	if (rand() % 2 == 0)
	{
		newCircle.direction.x = -newCircle.direction.x;
	}
	if (rand() % 2 == 0)
	{
		newCircle.direction.y = -newCircle.direction.y;
	}
	return newCircle;
}

Circle MakeDefinedCircle(float xPos, float yPos, float xDir, float yDir) 
{
	int newRadius = (rand() % 10) + 1;
	Circle newCircle =
	{
		{ xPos, yPos},
		{ xDir, yDir},
		newRadius,
		{ rand() % 256, rand() % 256, rand() % 256, 255 }
	};

	//sets position of circle to be within bounds
	if (newCircle.position.x <= 0)
	{
		newCircle.position.x = 1;
	}
	else if (newCircle.position.x >= gScreenWidth - newCircle.radius * 2)
	{
		newCircle.position.x = (gScreenWidth - newCircle.radius * 2) - 1;
	}

	if (newCircle.position.y <= 0)
	{
		newCircle.position.y = 1;
	}
	else if (newCircle.position.y >= gScreenHeight - newCircle.radius * 2)
	{
		newCircle.position.y = (gScreenHeight - newCircle.radius * 2) - 1;
	}
	return newCircle;
}

int main()
{
	cout << "Hello circles" << endl;

	const int initialNumOfCircles = 1;
	int maxCircles = 1000;

	vector<Circle> circles;
	

	srand(time(0));
	for (size_t i = 0; i < initialNumOfCircles; i++)
	{
		int newRadius = (rand() % 10) + 1;
		Circle newCircle = 
		{
			{rand() % gScreenWidth - newRadius * 2, rand() % gScreenHeight - newRadius * 2},
			{(rand() % 5) + 1, (rand() % 5) + 1},
			newRadius,
			{ rand() % 256, rand() % 256, rand() % 256, 255}
		};
		circles.push_back(MakeRandomCircle());
		
		//if (rand() % 2 == 0)
		//{
		//	circles[i].direction.x = -circles[i].direction.x;
		//}
		//if (rand() % 2 == 0)
		//{
		//	circles[i].direction.y = -circles[i].direction.y;
		//}
		//
		////check that it is within the screen otherwise it will get stuck in the wall
		//if (circles[i].position.x <= 0)
		//{
		//	circles[i].position.x = 1;
		//}
		//else if (circles[i].position.x >= gScreenWidth)
		//{
		//	circles[i].position.x = (gScreenWidth - circles[i].radius * 2) - 1;
		//}

		//if (circles[i].position.y <= 0)
		//{
		//	circles[i].position.y = 1;
		//}
		//else if (circles[i].position.y >= gScreenHeight)
		//{
		//	circles[i].position.y = (gScreenHeight - circles[i].radius * 2) - 1;
		//}
		
	}


	while (UpdateFramework())
	{
		if (IsButtonPressed(EButton::eLeft))
		{
			int mousePosX, mousePosY;
			GetMousePosition(mousePosX, mousePosY);
			//cout << "X: " << mousePosX << " Y: " << mousePosY << endl;
			for (size_t i = 0; i < circles.size(); i++)
			{
				circles[i].position.x = mousePosX;
				circles[i].position.y = mousePosY;
			}
		}

		if (IsButtonPressed(EButton::eRight))
		{
			circles.push_back(MakeRandomCircle());
		}

		for (size_t i = 0; i < circles.size(); i++)
		{
			int mousePosX, mousePosY;
			int dx, dy;
			GetMousePosition(mousePosX, mousePosY);
			dx = mousePosX - circles[i].position.x;
			dy = mousePosY - circles[i].position.y;
			circles[i].direction.x = dx / float(gScreenWidth);
			circles[i].direction.y = dy / float(gScreenHeight);
		}

		for (size_t i = 0; i < circles.size(); i++)
		{

			//random direction switching
			//if (rand() % 100 == 0)
			//{
			//	xDir[i] = -xDir[i];
			//}
			//if (rand() % 100 == 1)
			//{
			//	yDir[i] = -yDir[i];
			//}

			//is the circle at the edge of the screen
			if ((circles[i].position.x >= gScreenWidth - circles[i].radius * 2) || (circles[i].position.x <= 0))
			{
				circles[i].direction.x = -circles[i].direction.x; //switch directions

				if (circles.size() < maxCircles)
				{
					//circles.push_back(MakeRandomCircle());
					float newXDir = float(rand() % 100) / 100;
					float newYDir = float(rand() % 100) / 100;
					if (circles[i].direction.x < 0)
					{
						newXDir = -newXDir;
					}
					//circles.push_back(MakeDefinedCircle(circles[i].position.x, circles[i].position.y, newXDir, -newYDir));
				}

				if (circles[i].position.x <= 0) //is out of bounds?
				{
					//set within bounds
					circles[i].position.x = 1;
				}
				else if (circles[i].position.x >= gScreenWidth - circles[i].radius * 2)
				{
					circles[i].position.x = (gScreenWidth - circles[i].radius * 2) - 1; //accounts for size of circle
				}
			}
			if ((circles[i].position.y >= gScreenHeight - circles[i].radius * 2) || (circles[i].position.y <= 0))
			{
				circles[i].direction.y = -circles[i].direction.y;

				if (circles.size() < maxCircles)
				{
					//circles.push_back(MakeRandomCircle());
					float newXDir = float(rand() % 100) / 100;
					float newYDir = float(rand() % 100) / 100;
					if (circles[i].direction.y < 0)
					{
						newYDir = -newYDir;
					}

					//circles.push_back(MakeDefinedCircle(circles[i].position.x, circles[i].position.y, -newXDir, newYDir));
				}

				if (circles[i].position.y <= 0)
				{
					circles[i].position.y = 1;
				}
				else if (circles[i].position.y >= gScreenHeight - circles[i].radius * 2)
				{
					circles[i].position.y = (gScreenHeight - circles[i].radius * 2) - 1;
				}
			}

			//update position
			circles[i].position.x += circles[i].direction.x * circles[i].speed;
			circles[i].position.y += circles[i].direction.y * circles[i].speed;

			//changes colour of circles based on position on screen
			float screenColourX = (circles[i].position.x / gScreenWidth) * 255;
			float screenColourY = (circles[i].position.y / gScreenHeight) * 255;
			if (screenColourX < 0)
			{
				screenColourX = 0;
			}
			if (screenColourY < 0)
			{
				screenColourY = 0;
			}

			//update colour and draw circle
			//ChangeColour(circles[i].colour.r, circles[i].colour.g, circles[i].colour.b); //use random colour
			ChangeColour(screenColourX, 127, screenColourY); //change colour based on screen pos
			DrawCircle(circles[i].position.x, circles[i].position.y, circles[i].radius);
		}
	}


	cout << "Bye bye" << endl;


	return 0;
}
