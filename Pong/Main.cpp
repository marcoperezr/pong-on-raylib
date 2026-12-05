#include "raylib.h"
#include "Drawing.h"
#include "Movements.h"

int main() {
	Ball ball = { screenWidth / 2, screenHeight / 2, 10, 5, 5, gray };
	Paddle paddle1 = { 50, screenHeight / 2 - 50, 10, 100, 10, gray };
	Paddle paddle2 = { screenWidth - 60, screenHeight / 2 - 50, 10, 100, 10, gray };

	InitWindow(screenWidth, screenHeight, "Pong");
	SetTargetFPS(60);

	while (!WindowShouldClose()) {
		BeginDrawing();

		BallMovement(ball);
		PaddleMovement(paddle1);

		ClearBackground(white);
		BallDraw(ball);
		PaddleDraw(paddle1);
		PaddleDraw(paddle2);


		EndDrawing();
	}


	CloseWindow();
	return 0;

}