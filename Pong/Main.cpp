#include "raylib.h"
#include "Drawing.h"

int main() {
	const int screenWidth = 960;
	const int screenHeight = 540;
	Ball ball = { screenWidth / 2, screenHeight / 2, 10, 5, 5, gray };
	Paddle paddle1 = { 50, screenHeight / 2 - 50, 10, 100, 10, gray };
	Paddle paddle2 = { screenWidth - 60, screenHeight / 2 - 50, 10, 100, 10, gray };

	InitWindow(screenWidth, screenHeight, "Pong");
	SetTargetFPS(60);

	while (!WindowShouldClose()) {
		BeginDrawing();
		ClearBackground(white);
		BallDraw(ball);
		PaddleDraw(paddle1);
		PaddleDraw(paddle2);

		EndDrawing();
	}


	CloseWindow();
	return 0;

}