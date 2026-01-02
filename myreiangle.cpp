#include"mytriangle.h"
#include<cmath>
double  _area(double side1, double side2, double side3)
{
	double V,s;
	bool t = "false";
	s = (side1 + side2 + side3) / 2;
	V = sqrt(s * (s - side1) * (s - side2) * (s - side3));
	if (side1 + side2 > side3 || side1 + side2 > side3 || side1 + side2 > side3)
		return V;
	else return t;
}
