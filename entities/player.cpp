#include "Player.h"

float SPEED = 300.0f;
float GRAVITY = 1200.0f;
float JUMP_FORCE = 500.0f;

Player::Player(Vector2 startPos)
{
    pos = startPos;
    velocity = {0, 0};
    size = {40, 40};
    onGround = false;
}

Player::~Player()
{
}

void Player::Update(float dt)
{
    velocity.x = 0;
    if (IsKeyDown(KEY_A))
    {
        velocity.x = -SPEED;
    }
    if (IsKeyDown(KEY_D))
    {
        velocity.x = SPEED;
    }
    velocity.y += GRAVITY * dt;
    if (IsKeyPressed(KEY_SPACE) && onGround)
    {
        velocity.y = -JUMP_FORCE;
        onGround = false;
    }
    pos.x += velocity.x * dt;
    pos.y += velocity.y * dt;

    if (pos.y + size.y > 400)
    {
        pos.y = 400 - size.y;
        velocity.y = 0;
        onGround = true;
    }
}
void Player::Draw()
{
    DrawRectangleV(pos, size, RED);
}