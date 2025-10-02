#include <iostream>
#include <string>
#include "raylib.h"
#include "MoveObjects.h"

using namespace std;
class Hud {
private:
	int BounceCounter;
	Vector2 ObjPos;

public:
	Hud(Vector2 objpos1);

	void SetBnCounter(int n) { BounceCounter = n; }
	void Update(Vector2 objpos1, int Bc);
};