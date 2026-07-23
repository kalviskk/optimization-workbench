#include <iostream>

double sphere(double x, double y)
{
    return x * x + y * y;
}

int main()
{
    const double x = 4.0;
    const double y = 4.0;

    const double score = sphere(x, y);
    std::cout << "x = " << x << "\n";
    std::cout << "y = " << y << "\n";
    std::cout << "Sphere score = " << score << "\n";

    return 0;
}