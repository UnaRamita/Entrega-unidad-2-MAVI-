#pragma once
#include <iostream>
#include "raylib.h"

using namespace std;
class Circle {
private:
	//bordes para el rebote
	int sw;
	int sh;

	int BounceCounter;
	//bool para que la condicion de rebote no se tome mas de una vez por cada vez que rebota
	bool BounceX;
	bool BounceY;

	//posicion y veloxidad (xy)
	Vector2 pos;
	Vector2 vel;

	Color SemiTrans;

	void Move();
	void Draw();
	
public:
	Circle(float x1, float y1);

	Vector2 getpos() { return pos; }
	int getBounceCounter(){ return BounceCounter; }

	void Update();
};