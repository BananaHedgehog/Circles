#pragma once
#include "Vector2.h"
#include "Shape.h"

//struct Vector2
//{
//	float x = 0.0f;
//	float y = 0.0f;
//};

struct Colour
{
	int r = 0;
	int g = 0;
	int b = 0;
	int a = 0;
};

class Circle : public Shape
{
public:
	Circle(int gScreenWidthIn, int gScreenHeightIn);
	Circle(int gScreenWidthIn, int gScreenHeightIn, Vector2 positionIn, Vector2 directionIn, int radiusIn, Colour colourIn);

	Colour GetColour();
	virtual void Draw() override;
	virtual void Update() override;
	void RandomiseCircle();
	void SetRandomPosition();
	void SetRandomDirection();
	void SetRandomRadius();
	void SetRandomColour();

private:
	Colour colour;
	//Vector2 position;
	Vector2 direction;
	int radius;
	int gScreenWidth;
	int gScreenHeight;
	Vector2 RandomPosition();
	Vector2 RandomDirection();
	Colour RandomColour();
	int RandomRadius();
};

