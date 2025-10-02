#include "MoveObjects.h"
Circle::Circle(float x1, float y1) {

	sw = GetScreenWidth();
	sh = GetScreenHeight();
	BounceCounter = 0;

	vel={250, 150};
	pos = {x1,y1};
	SemiTrans = { 0, 255, 0, 150 };

	BounceX = false;
	BounceY = false;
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
	//GetTime lo voy a usar para que el bool no cambie entre frames y igualmente me cuente mas de un rebote por rebote real en el borde(lo probe solo y funciona pero cada tanto cuenta mas de 1)
	float TimeX = GetTime();
	float TimeY = GetTime();
	float Timer = 0.5;
	//20 es el tamaño del circulo, si no cambiarlo o armar una variable para el tamaño
	if (pos.x <= 20 || pos.x >= sw-20) {
		if (BounceX == false) {
			vel.x *= -1;
			BounceCounter++;
			BounceX = true;
		}
	}
	else if(TimeX>Timer) {
		BounceX = false;
	}

	if (pos.y <= 20 || pos.y >= sh-20) {
		if (BounceY == false) {
			vel.y *= -1;
			BounceCounter++;
		}
	}
	else if (TimeY > Timer) {
		BounceY = false;
	}
}
