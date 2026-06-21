#include "raylib.h"
#include <vector>
#include <cmath>
#include <iostream>

class Obje {
public:

    struct obj1 {
        Vector2 position;
        Vector2 velocity;
        Vector2 acceleration;
        float radius = 50.0f;
    };

    std::vector<float> position = {500.0f, 100.0f};
    std::vector<float> velocity = {0.0f, 0.0f};
    std::vector<float> acceleration = {0.1, 9.81 / 20.0f};
    std::vector<float> position2 = {1200.0f, 100.0f};
    std::vector<float> velocity2 = {0.0f, 0.0f};
    std::vector<float> acceleration2 = {-0.1, 9.81 / 20.0f};
};

int main() {
    const int screenWidth = 1920;
    const int screenHeight = 1080;
    InitWindow(screenWidth, screenHeight, "Simulation Sandbox");

    Obje obj;
    
    Obje::obj1.position = 500.0f, 100.0f;
    
    SetTargetFPS(60);

    while (!WindowShouldClose()) {

        // Update physics state
        obj.position[0] += obj.velocity[0];
        obj.position[1] += obj.velocity[1];
        obj.velocity[0] += obj.acceleration[0];
        obj.velocity[1] += obj.acceleration[1];
        if (obj.position[1] > screenHeight || obj.position[1] < 0) {
            obj.velocity[1] *= -0.9f;
        }
        if (obj.position[0] > screenWidth || obj.position[0] < 0) {
            obj.velocity[0] *= -0.9f;
        }


        // Update physics state 2
        obj.position2[0] += obj.velocity2[0];
        obj.position2[1] += obj.velocity2[1];
        obj.velocity2[0] += obj.acceleration2[0];
        obj.velocity2[1] += obj.acceleration2[1];
        if (obj.position2[1] > screenHeight || obj.position2[1] < 0) {
            obj.velocity2[1] *= -0.9f;
        }
        if (obj.position2[0] > screenWidth || obj.position2[0] < 0) {
            obj.velocity2[0] *= -0.9f;
        }

        if (CheckCollisionCircles(, 50.0f, obj.pos2, 50.0f)) {
            obj.velocity[0] *= -0.9f;
            obj.velocity[1] *= -0.9f;
            obj.acceleration[0] *= -0.9f;
            obj.acceleration[1] *= -0.9f;
            obj.velocity2[0] *= -0.9f;
            obj.velocity2[1] *= -0.9f;
            obj.acceleration2[0] *= -0.9f;
            obj.acceleration2[1] *= -0.9f;
        }

        


        // 3. Render frame step
        BeginDrawing();
        ClearBackground(BLACK);

        // Render shapes directly to coordinates
        DrawCircle((int)obj.position[0], (int)obj.position[1], 50, WHITE);
        DrawCircle((int)obj.position2[0], (int)obj.position2[1], 50, GREEN);
        DrawFPS(10, 10);

        EndDrawing();
    }

    // De-initialize and close window context
    CloseWindow();
    return 0;
}

