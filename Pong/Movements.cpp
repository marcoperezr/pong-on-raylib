#include "Movements.h"

void BallMovement(Ball& ball) {
	ball.x += ball.speedX; // moves the ball in x and y direction based on its speed
	ball.y += ball.speedY;

	if (ball.y + ball.radius >= screenHeight || ball.y - ball.radius <= 0) { // if the ball hits top or bottom it bounces back
		ball.speedY *= -1;
	}

}

void PaddleMovement(Paddle& paddle) {
	if (IsKeyDown(KEY_UP)) { paddle.y -= paddle.speed; } // based on user's input the paddle goes up or down

	if (IsKeyDown(KEY_DOWN)) { paddle.y += paddle.speed; }

	if (paddle.y < 0) { // validates that the paddle does not go out of the screen neither up nor down
		paddle.y = 0;
	}
	else if (paddle.y + paddle.height > screenHeight) {
		paddle.y = screenHeight - paddle.height;
	}
}

void CPUMovement(Paddle& paddle, Ball ball) {
	if (ball.y < paddle.y + paddle.height / 2) { // moves the cpu's paddle based on the ball's position
		paddle.y -= paddle.speed;
	}
	else if (ball.y > paddle.y + paddle.height / 2) {
		paddle.y += paddle.speed;
	}
	if (paddle.y < 0) { // same validation as PaddleMovement 
		paddle.y = 0;
	}
	else if (paddle.y + paddle.height > screenHeight) {
		paddle.y = screenHeight - paddle.height;
	}

}

void CheckCollision(Ball& ball, Paddle paddle) {
	if (CheckCollisionCircleRec(Vector2{ball.x, ball.y}, ball.radius, Rectangle{paddle.x, paddle.y, paddle.width, paddle.height})) {
		ball.speedX *= -1;
	}
}