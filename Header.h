#pragma once // Have only one copy of this in the compiler
#include <iostream> // Include the <iostream> library (with standard function)

void RunCar();
void Beep();

inline void DriveNow()
{
	RunCar();
	Beep();
}
