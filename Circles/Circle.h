#pragma once
#include "Vector2.h"
#include "Shape.h"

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

	virtual void Draw() override;
	virtual void Update() override;
	Colour GetColour();
	void RandomiseCircle();
	void SetRandomPosition();
	void SetRandomDirection();
	void SetRandomRadius();
	void SetRandomColour();

private:
	Colour colour;
	Vector2 direction;
	int radius;
	Vector2 RandomPosition();
	Vector2 RandomDirection();
	Colour RandomColour();
	int RandomRadius();
};

