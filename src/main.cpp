#include <iostream>
#include <limits>
#include <random>

double sphere(double x, double y)
{
    return x * x + y * y;
}

void random_search(int nmax)
{
    std::random_device random_device;
    std::mt19937 generator(random_device());
    std::uniform_real_distribution<double> distribution(-5.0, 5.0);

    double best_x = 0.0;
    double best_y = 0.0;
    double best_score = std::numeric_limits<double>::max();

    for (int i = 0; i < nmax; i++)
    {
        const double x = distribution(generator);
        const double y = distribution(generator);
        const double score = sphere(x, y);

        if (score < best_score)
        {
            best_x = x;
            best_y = y;
            best_score = score;
        }
    }
    std::cout << "Best Sphere score = " << best_score << "\n";
    std::cout << "Best x = " << best_x << "\n";
    std::cout << "Best y = " << best_y << "\n";
}

int main()
{

    random_search(1000000);

    return 0;
}