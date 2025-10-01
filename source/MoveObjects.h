#pragma once
#include <iostream>
#include "raylib.h"

using namespace std;
class Circle {
private:
	//bordes para el rebote
	int sw;
	int sh;
	//posicion y veloxidad (xy)
	Vector2 pos;
	Vector2 vel;

	Color SemiTrans;

	void Move();
	void Draw();
	
public:
	Circle(float x, float y,int sw, int sh);
	void Update();
};