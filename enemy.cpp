#include "Enemy.hpp"
#include <cmath>

enemy::Enemy (float x, float y) : position{x,y}
{

}

void enemy::Update(float deltaTime)
{
    Vector2 direction{0.0f, 1.0f};
    position.x += direction.x * speed * deltaTime;
    position.y += direction.y * speed * deltaTime;
}

void enemy::Draw() const
{
    Rectangle source{0.0f, 0.0f, 
        static_cast<float>(textura.width), 
        static_cast<float>(textura.height)};

    Rectangle destination{position.x, position.y, size, size};
    
    DrawTexturePro(textura,source, destination, Vector2{0.0f,0.0f}, 0.0f, WHITE);
}

void enemy::SetSpeed(float newSpeed)
{
    speed = newSpeed;
}

void enemy::LoadSprite(const char* path)
{
    textura = LoadTexture(path);
}

void enemy::UnloadSprite()
{
    UnloadTexture(textura);
}