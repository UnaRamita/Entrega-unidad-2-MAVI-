#include"Hud.h"
Hud::Hud(Vector2 objpos1) {
	ObjPos = objpos1;
	BounceCounter = 0;
}

void Hud::Update(Vector2 objpos1, int Bc) {
	ObjPos = objpos1;
	BounceCounter = Bc;

	int w = GetScreenWidth();
	int h = GetScreenHeight();

	//convierto los datos de otros tipos a string
	std::string ObjPosT = "X= " + std::to_string((int)ObjPos.x) + " Y= " + std::to_string((int)ObjPos.y);
	std::string BounceCounT = "Rebotes: " + std::to_string(BounceCounter);
	std::string ResolutionT = std::to_string((int)w) + "x" + std::to_string((int)h);
	//poner en pantalla los datos
	DrawText(ObjPosT.c_str(), 10, 10, 20, WHITE);
	DrawText(BounceCounT.c_str(), 400, 10, 20, WHITE);
	DrawText(ResolutionT.c_str(), 900, 10, 20, WHITE);
}