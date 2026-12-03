#pragma once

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

class Circle
{
public:
	Circle(int gScreenWidthIn, int gScreenHeightIn);
	Circle(int gScreenWidthIn, int gScreenHeightIn, Vector2 positionIn, Vector2 directionIn, int radiusIn, Colour colourIn);

	Colour GetColour();
	void Draw();
	void Update();
	void RandomiseCircle();
	void SetRandomPosition();
	void SetRandomDirection();
	void SetRandomRadius();
	void SetRandomColour();

private:
	Colour colour;
	Vector2 position;
	Vector2 direction;
	int radius;
	int gScreenWidth;
	int gScreenHeight;
	Vector2 RandomPosition();
	Vector2 RandomDirection();
	Colour RandomColour();
	int RandomRadius();
};

