#include "Shape.h"


Shape::Shape(int sw, int sh, Vector2 p) : position(p), gScreenWidth(sw), gScreenHeight(sh)
{
}

void Shape::Move(const Vector2& offset)
{
	position.x += offset.x;
	position.y += offset.y;
}

void Shape::Update()
{

}

void Shape::Draw()
{

}
