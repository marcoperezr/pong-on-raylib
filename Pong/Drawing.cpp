#include "Drawing.h"

void BallDraw(Ball ball) {
	DrawCircle(ball.x, ball.y, ball.radius, ball.color);
}

void PaddleDraw(Paddle paddle) {
	DrawRectangle(paddle.x, paddle.y, paddle.width, paddle.height, paddle.color);
}