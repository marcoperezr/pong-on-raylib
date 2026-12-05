#include "Drawing.h"
#include "Score.h"

void BallDraw(Ball ball) {
	DrawCircle(ball.x, ball.y, ball.radius, ball.color);
}

void PaddleDraw(Paddle paddle) {
	DrawRectangle(paddle.x, paddle.y, paddle.width, paddle.height, paddle.color);
}

void ScoreDraw(int score1, int score2) {
	DrawText(TextFormat("%d", score1), screenWidth / 4, 20, 40, gray);
	DrawText(TextFormat("%d", score2), screenWidth * 3 / 4, 20, 40, gray);
}