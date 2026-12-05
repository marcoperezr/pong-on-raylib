#pragma once
#include "Drawing.h"

void BallMovement(Ball& ball);
void PaddleMovement(Paddle& paddle);
void CPUMovement(Paddle& paddle, Ball ball);
void CheckCollision(Ball& ball, Paddle paddle);