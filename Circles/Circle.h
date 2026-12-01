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
	Circle(int gScreenWidth, int gScreenHeight, Colour newColour = { 255, 0, 0, 255 });

	Colour GetColour();
	void Draw();
	void Update();
	void RandomiseCircle();
	Vector2 RandomPosition();
	Vector2 RandomDirection();
	Colour RandomColour();
	int RandomRadius();

private:
	Colour colour;
	Vector2 position;
	Vector2 direction;
	int radius;
	int gScreenWidth;
	int gScreenHeight;
};

