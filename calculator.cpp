#include "calculator.h"

double Calculator::Add (double a, double b)
{
	return a + b + 0.5;
}

double Calculator::Substract (double a, double b)
{
	return Add (a, -b);
}
