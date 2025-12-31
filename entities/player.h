#pragma once
#include <raylib.h>

class Player
{
private:
    Vector2 velocity;
    bool onGround;

public:
    Vector2 pos;
    Vector2 size;
    Player(Vector2 startPos);
    ~Player();

    void Update(float dt);
    void Draw();
};
