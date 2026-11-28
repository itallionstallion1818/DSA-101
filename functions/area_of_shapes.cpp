#include <iostream>
using namespace std;

// Approximation of pi, used by the circle area formula.
const double PI = 3.14159265358979323846;

// Circle: area = pi * radius^2. The radius is multiplied by itself to
// square it; using double inputs keeps fractional measurements precise.
double areaOfCircle(double radius)
{
    return PI * radius * radius;
}

// Rectangle: area = length * width. Both measurements should use the same
// unit, and the returned area is in that unit squared.
double areaOfRectangle(double length, double width)
{
    return length * width;
}

// Triangle: area = (base * height) / 2.0. Dividing by 2.0 ensures the result
// can include a fractional area instead of truncating to an integer.
double areaOfTriangle(double base, double height)
{
    return (base * height) / 2.0;
}

int main()
{
    // Each function is called with sample dimensions; change them to try
    // different shapes and see how the corresponding formula behaves.
    cout << "Circle area: " << areaOfCircle(3.0) << '\n';
    cout << "Rectangle area: " << areaOfRectangle(4.0, 5.0) << '\n';
    cout << "Triangle area: " << areaOfTriangle(6.0, 2.0) << '\n';
    return 0;
}
