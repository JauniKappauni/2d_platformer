#include <raylib.h>

int main()
{
    InitWindow(800, 400, "Compiler Test");
    SetTargetFPS(60);
    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(WHITE);
        DrawText("test", 400, 200, 20, BLACK);
        EndDrawing();
    }
    CloseWindow();
    return 0;
}