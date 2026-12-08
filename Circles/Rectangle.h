#pragma once
#include "Shape.h"
#include "Vector2.h"

class Rectangle : public Shape
{
public:
	Rectangle(int w, int h, int sw, int sh, Vector2 p);
	virtual void Draw() override;
	virtual void Update() override;
private:
	int width;
	int height;
};

