#include <raylib.h>
#include "entities/Player.h"

int main()
{
    InitWindow(800, 400, "2D Platformer");
    SetTargetFPS(60);

    Player player({400, 200});
    while (!WindowShouldClose())
    {
        float dt = GetFrameTime();
        player.Update(dt);
        BeginDrawing();
        ClearBackground(WHITE);
        player.Draw();
        EndDrawing();
    }
    CloseWindow();
    return 0;
}