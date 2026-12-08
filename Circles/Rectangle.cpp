#include "Rectangle.h"
#include "Framework.h"

Rectangle::Rectangle(int w, int h, int sw, int sh, Vector2 p) : width(w), height(h), Shape(sw, sh, p)
{
}

void Rectangle::Draw()
{
	DrawRectangle(position.x, position.y, width, height);
}

void Rectangle::Update()
{

}
