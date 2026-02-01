#include "raylib.h"

int main() {
    InitWindow(800, 450, "Raylib + C++ + Sublime");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(RAYWHITE);
        DrawText("Nigaga what!", 340, 220, 20, BLACK);
        EndDrawing();
    }

    CloseWindow();
}
