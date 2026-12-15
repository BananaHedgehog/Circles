/*
	Start shape drawing file
*/

#include <iostream>
#include "Framework.h"
#include <vector>
#include "Circle.h"
#include "Vector2.h"
#include "Rectangle.h"

// Variables with global scope - do not rename them, feel free to change values though

// Screen dimensions
int gScreenWidth{ 800 };
int gScreenHeight{ 600 };

// Delay to slow things down
int gTimeDelayMS{ 10 };

using namespace std;

//struct Vector2 
//{
//	float x = 0.0f;
//	float y = 0.0f;
//};
//
//struct Colour 
//{
//	int r = 0;
//	int g = 0;
//	int b = 0;
//	int a = 0;
//};
//
//struct Circle
//{
//	Vector2 position;
//	Vector2 direction;
//	int radius = 20;
//	Colour colour;
//
//};

//Circle MakeRandomCircle() 
//{
//	int newRadius = (rand() % 10) + 1;
//	Circle newCircle =
//	{
//		{ rand() % gScreenWidth - newRadius * 2, rand() % gScreenHeight - newRadius * 2 },
//		{ (rand() % 5) + 1, (rand() % 5) + 1 },
//		newRadius,
//		{ rand() % 256, rand() % 256, rand() % 256, 255 }
//	};
//
//	if (rand() % 2 == 0)
//	{
//		newCircle.direction.x = -newCircle.direction.x;
//	}
//	if (rand() % 2 == 0)
//	{
//		newCircle.direction.y = -newCircle.direction.y;
//	}
//	return newCircle;
//}
//
//Circle MakeDefinedCircle(float xPos, float yPos, float xDir, float yDir) 
//{
//	int newRadius = (rand() % 10) + 1;
//	Circle newCircle =
//	{
//		{ xPos, yPos},
//		{ xDir, yDir},
//		newRadius,
//		{ rand() % 256, rand() % 256, rand() % 256, 255 }
//	};
//
//	//sets position of circle to be within bounds
//	if (newCircle.position.x <= 0)
//	{
//		newCircle.position.x = 1;
//	}
//	else if (newCircle.position.x >= gScreenWidth - newCircle.radius * 2)
//	{
//		newCircle.position.x = (gScreenWidth - newCircle.radius * 2) - 1;
//	}
//
//	if (newCircle.position.y <= 0)
//	{
//		newCircle.position.y = 1;
//	}
//	else if (newCircle.position.y >= gScreenHeight - newCircle.radius * 2)
//	{
//		newCircle.position.y = (gScreenHeight - newCircle.radius * 2) - 1;
//	}
//	return newCircle;
//}

int main()
{
	cout << "Hello circles" << endl;

	const int initialNumOfCircles = 1000;
	int maxCircles = 1000;
	int clickDelay = 0;
	int initialRectangles = 10;

	vector<Circle> circles;
	vector<Rectangle> rectangles;
	vector<Shape*> shapes;
	
	//spawns initial circles
	srand(time(0));
	for (size_t i = 0; i < initialNumOfCircles; i++)
	{
		//circles.push_back(Circle(gScreenWidth, gScreenHeight));
		Circle newCircle(gScreenWidth, gScreenHeight);
		newCircle.SetRandomDirection();
		circles.push_back(newCircle);
	}
	for (float i = 0; i < initialRectangles; i++)
	{
		for (float j = 0; j < 10; j++)
		{
			Rectangle rectangle(20, 20, gScreenWidth, gScreenHeight, Vector2{i * 80,j * 60});
			rectangles.push_back(rectangle);
		}
	}
	for (float i = 0; i < initialRectangles; i++)
	{
		Rectangle* rectangle = new Rectangle(20, 20, gScreenWidth, gScreenHeight, Vector2{ i * 80,0 });
		shapes.push_back(rectangle);

		Circle* newCircle = new Circle(gScreenWidth, gScreenHeight);
		shapes.push_back(newCircle);
	}

	while (UpdateFramework())
	{
		//add circle when pressing right mouse button
		if (IsButtonPressed(EButton::eRight) && circles.size() < maxCircles)
		{
			if (clickDelay > 10)
			{
				circles.push_back(Circle(gScreenWidth, gScreenHeight));
				clickDelay = 0;	
			}
		}
		clickDelay++;

		//for (size_t i = 0; i < circles.size(); i++)
		//{
		//	circles[i].Update();
		//	circles[i].Draw();


		//	////changes colour of circles based on position on screen
		//	//float screenColourX = (circles[i].position.x / gScreenWidth) * 255;
		//	//float screenColourY = (circles[i].position.y / gScreenHeight) * 255;
		//	//if (screenColourX < 0)
		//	//{
		//	//	screenColourX = 0;
		//	//}
		//	//if (screenColourY < 0)
		//	//{
		//	//	screenColourY = 0;
		//	//}

		//	////update colour and draw circle
		//	////ChangeColour(circles[i].GetColour().r, circles[i].GetColour().g, circles[i].GetColour().b); //use random colour
		//	//ChangeColour(screenColourX, 127, screenColourY); //change colour based on screen pos
		//	////DrawCircle(circles[i].position.x, circles[i].position.y, circles[i].radius);
		//}
		//for (size_t i = 0; i < rectangles.size(); i++)
		//{
		//	rectangles[i].Update();
		//	rectangles[i].Draw();
		//}
		//cout << shapes.size() << endl;
		for (size_t i = 0; i < shapes.size(); i++)
		{
			//seems to run on one item many times, works with just one circle and one rectangle
			shapes[i]->Update();
			shapes[i]->Draw();
		}
	}

	for (size_t i = 0; i < shapes.size(); i++)
	{
		delete shapes[i];
	}

	cout << "Bye bye" << endl;


	return 0;
}
