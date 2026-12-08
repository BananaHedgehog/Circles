#include "Shape.h"

Shape::Shape(Vector2 p) : position(p)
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
