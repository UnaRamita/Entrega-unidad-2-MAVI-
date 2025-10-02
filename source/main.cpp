#include "Window.h"
#include "MoveObjects.h"
#include"Hud.h"

using namespace std;
//tamaño de ventana
int screenWidth = 1024;
int screenHeight = 768;

int main() {
    //creacion de ventana
    InitWindow(screenWidth, screenHeight, "Carta de Presentacion Zelmar Amaru Rodriguez Droz");

    Window window("Zelmar Amaru Rodriguez Droz", "Hola Mundo", "Estoy aprendiendo en MAVI");
    Circle circle(30, 30);
    Hud hud(circle.getpos());

    //bucle para detectar la tecla y escribir;
    while (!WindowShouldClose()) {
        window.Input();

        BeginDrawing();
        window.Load();
        circle.Update();
        hud.Update(circle.getpos(), circle.getBounceCounter());
        EndDrawing();
    }

    CloseWindow();
    return 0;
}

