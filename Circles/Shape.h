#pragma once
#include "Vector2.h"
class Shape
{
public:
	Shape(int sw, int sh, Vector2 p = { 0.0f,0.0f });
	virtual void Update();
	virtual void Draw();
protected:
	int gScreenWidth;
	int gScreenHeight;
	Vector2 position;
	void Move(const Vector2& offset);
};

