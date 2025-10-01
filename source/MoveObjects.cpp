#include "MoveObjects.h"
Circle::Circle(float x1, float y1,int sw1,int sh1) {

	int sw = sw1;
	int sh = sh1;

	vel={200, 150};
	pos = {x1,y1};
	SemiTrans = { 0, 255, 0, 150 };
};
//actualiza la posiscion
void Circle::Move() {
	float deltatime = GetFrameTime();
	pos.x += vel.x * deltatime;
	pos.y += vel.y * deltatime;
}
//dibuja el circulo
void Circle::Draw() {
	//ClearBackground(DARKBLUE);//PROBAR no se si es necesario por que ya lo hace window.cpp 
	DrawCircleV(pos, 20, SemiTrans);
}
//maneja la logica del objeto en general
void Circle::Update() {
	Move();
	Draw();
	if (pos.x == sw - 20 || pos.x == sh+20) {
		vel.x *= -1;
	}
	if (pos.y == sh - 20 || pos.y == sh+20) {
		vel.y *= -1;
	}
}
