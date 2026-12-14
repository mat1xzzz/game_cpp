#include "vendor/raylib/raylib.h"
#include <cmath>
#include "Player.hpp"

int main()
{
    InitWindow(960, 600, "MyGame");
    SetTargetFPS(60);

    Player player(80.0f, 80.0f);
    while (!WindowShouldClose())
    {
        player.Update(GetFrameTime());

        BeginDrawing();
        ClearBackground(Color{24, 28, 38, 255});
        player.Draw();
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
