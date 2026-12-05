#pragma once
#include "Drawing.h"

void BallMovement(Ball& ball) {
	ball.x += ball.speedX;
	ball.y += ball.speedY;

	if (ball.y + ball.radius >= screenHeight || ball.y - ball.radius <= 0) {
		ball.speedY *= -1;
	}
	
}

void PaddleMovement(Paddle& paddle) {
	if (IsKeyDown(KEY_UP)) {paddle.y -= paddle.speed;}

	if (IsKeyDown(KEY_DOWN)) {paddle.y += paddle.speed;}

	if (paddle.y < 0) {
		paddle.y = 0;
	}
	else if (paddle.y + paddle.height > screenHeight) {
		paddle.y = screenHeight - paddle.height;
	}
}