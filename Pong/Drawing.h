#pragma once
#include "raylib.h"

const Color white = { 240, 240, 240, 255 };
const Color gray = { 100, 100, 100, 255 };
const int screenWidth = 960;
const int screenHeight = 540;

typedef struct Paddle {
	int x;
	int y;
	int width;
	int height;
	int speed;
	Color color;
};

typedef struct Ball {
	int x;
	int y;
	int radius;
	int speedX;
	int speedY;
	Color color;
};


void BallDraw(Ball ball);
void PaddleDraw(Paddle paddle);

