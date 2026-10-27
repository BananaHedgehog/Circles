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

};


int main()
{
	//SINGLE CIRCLE
	//cout << "Hello circles" << endl;
	//srand(time(0));
	//int radius = 20;
	//int xPos = rand() % gScreenWidth - radius * 2;
	//int yPos = rand() % gScreenHeight - radius * 2;
	//int xDir = rand() % 10;
	//int yDir = rand() % 10;

	////check that it is within the screen otherwise it will get stuck in the wall
	//if (xPos <= 0)
	//{
	//	xPos = 1;
	//}
	//else if (xPos >= gScreenWidth)
	//{
	//	xPos = gScreenWidth - radius * 2;
	//}

	//if (yPos <= 0)
	//{
	//	yPos = 1;
	//}
	//else if (yPos >= gScreenWidth)
	//{
	//	yPos = gScreenWidth - radius * 2;
	//}

	//while (UpdateFramework())
	//{
	//	if (rand() % 100 == 0)
	//	{
	//		xDir = -xDir;
	//	}
	//	if (rand() % 100 == 1)
	//	{
	//		yDir = -yDir;
	//	}
	//	if ((xPos > gScreenWidth - radius * 2) || (xPos < 0))
	//	{
	//		//xPos = 0 - radius * 2;
	//		xDir = -xDir;
	//	}
	//	if ((yPos > gScreenHeight - radius * 2) || (yPos < 0))
	//	{
	//		//yPos = 0 - radius * 2;
	//		yDir = -yDir;
	//	}
	//	xPos += xDir;
	//	yPos += yDir;
	//	// Draws a circle at 100,200 with radius 20
	//	DrawCircle(xPos, yPos, radius);
	//}

	//cout << "Bye bye" << endl;



	cout << "Hello circles" << endl;

	const int numOfBalls = 1000;
	//int xPos[numOfBalls], yPos[numOfBalls], xDir[numOfBalls], yDir[numOfBalls], radius[numOfBalls];
	//int colour[numOfBalls][3];

	vector<Circle> circles;
	

	srand(time(0));
	for (size_t i = 0; i < numOfBalls; i++)
	{
		int newRadius = (rand() % 10) + 1;
		Circle newCircle = 
		{
			{rand() % gScreenWidth - newRadius * 2, rand() % gScreenHeight - newRadius * 2},
			{(rand() % 5) + 1, (rand() % 5) + 1},
			newRadius,
			{ rand() % 256, rand() % 256, rand() % 256, 255}
		};
		circles.push_back(newCircle);
		//radius[i] = (rand() % 10) + 1;
		//xPos[i] = rand() % gScreenWidth - radius[i] * 2;
		//yPos[i] = rand() % gScreenHeight - radius[i] * 2;
		//xDir[i] = (rand() % 5) + 1;
		//yDir[i] = (rand() % 5) + 1;
		//radius[i] = 10;
		//xPos[i] = (i % 100) * 8;
		//yPos[i] = (i % 100) * 6;
		//xDir[i] = i % 2 ? 1 : 2;
		//yDir[i] = i % 2 ? 1 : 2;
		

		//for (size_t j = 0; j < 3; j++)
		//{
		//	colour[i][j] = rand() % 256;
		//}
		if (rand() % 2 == 0)
		{
			//xDir[i] = -xDir[i];
			circles[i].direction.x = -circles[i].direction.x;
		}
		if (rand() % 2 == 0)
		{
			//yDir[i] = -yDir[i];
			circles[i].direction.y = -circles[i].direction.y;
		}
		
		//check that it is within the screen otherwise it will get stuck in the wall
		if (circles[i].position.x <= 0)
		{
			circles[i].position.x = 1;
		}
		else if (circles[i].position.x >= gScreenWidth)
		{
			circles[i].position.x = (gScreenWidth - circles[i].radius * 2) - 1;
		}

		if (circles[i].position.y <= 0)
		{
			circles[i].position.y = 1;
		}
		else if (circles[i].position.y >= gScreenHeight)
		{
			circles[i].position.y = (gScreenHeight - circles[i].radius * 2) - 1;
		}
		
	}


	while (UpdateFramework())
	{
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
			if ((circles[i].position.x > gScreenWidth - circles[i].radius * 2) || (circles[i].position.x < 0))
			{
				circles[i].direction.x = -circles[i].direction.x; //switch directions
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
			if ((circles[i].position.y > gScreenHeight - circles[i].radius * 2) || (circles[i].position.y < 0))
			{
				circles[i].direction.y = -circles[i].direction.y;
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
			circles[i].position.x += circles[i].direction.x;
			circles[i].position.y += circles[i].direction.y;

			//changes colour of circles based on position on screen
			float screenColourX = (float(circles[i].position.x) / gScreenWidth) * 255;
			float screenColourY = (float(circles[i].position.y) / gScreenHeight) * 255;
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
