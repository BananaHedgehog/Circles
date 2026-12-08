#pragma once
#include "Shape.h"
#include "Vector2.h"

class Rectangle : public Shape
{
public:
	Rectangle(int w, int h, int sw, int sh, Vector2 p = {0.0f, 0.0f});
	virtual void Draw() override;
	virtual void Update() override;
private:
	int width;
	int height;
	Vector2 direction = { 0.0f,0.0f };
};

