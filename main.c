
#include <stdio.h>
#include <math.h>

void to_polar(double x, double y, double *r, double *theta);

int main(void)
{
    double horizontal;
    double vertical;
    double radius = 0.0;
    double angle = 0.0;

    if (scanf("%lf %lf", &horizontal, &vertical) != 2)
    {
        return 0;
    }

    to_polar(horizontal, vertical, &radius, &angle);

    printf("%.3f,%.2f", radius, angle);

    return 0;
}

void to_polar(double x, double y, double *r, double *theta)
{
    const double pi = acos(-1.0);

    *r = sqrt(x * x + y * y);
    *theta = atan2(y, x) * 180.0 / pi;
}