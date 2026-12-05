#include "raylib.h"
#include "Drawing.h"
#include "Movements.h"
#include "Score.h"

int main() {
	Ball ball = { screenWidth / 2, screenHeight / 2, 10, 5, 6, gray };
	Paddle paddle1 = { 50, screenHeight / 2 - 50, 10, 100, 4, gray };
	Paddle paddle2 = { screenWidth - 60, screenHeight / 2 - 50, 10, 100, 4, gray };

	InitWindow(screenWidth, screenHeight, "Pong");
	SetTargetFPS(60);

	while (!WindowShouldClose()) {
		BeginDrawing();

		// update game status
		BallMovement(ball);
		PaddleMovement(paddle1);
		CPUMovement(paddle2, ball);
		CheckCollision(ball, paddle1);
		CheckCollision(ball, paddle2);
		CheckScores(score1, score2, ball);
		// draw game objects
		ClearBackground(white);
		BallDraw(ball);
		PaddleDraw(paddle1);
		PaddleDraw(paddle2);
		ScoreDraw(score1, score2);


		EndDrawing();
	}


	CloseWindow();
	return 0;

}