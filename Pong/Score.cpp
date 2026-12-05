#include "Score.h"

int score1 = 0;
int score2 = 0;

void CheckScores(int& score1, int& score2, Ball& ball) {
	if (ball.x < 0) { // if ball hits the left wall
		score2++;
		ball.x = screenWidth / 2;
		ball.y = screenHeight / 2;
		ball.speedX *= -1; // reverse ball direction
	}
	else if (ball.x > screenWidth) { // if ball hits the right wall
		score1++;
		ball.x = screenWidth / 2;
		ball.y = screenHeight / 2;
		ball.speedX *= -1; // reverse ball direction
	}
}