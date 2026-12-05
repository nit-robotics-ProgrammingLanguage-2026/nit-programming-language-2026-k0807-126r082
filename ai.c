
#include <stdio.h>
#include <math.h>

void to_polar(double x, double y, double *r, double *theta)
{
    double distance = sqrt(x * x + y * y);
    double degrees;

    if (x == 0.0)
    {
        if (y > 0.0)
            degrees = 90.0;
        else if (y < 0.0)
            degrees = -90.0;
        else
            degrees = 0.0;
    }
    else
    {
        degrees = atan(y / x) * 180.0 / acos(-1.0);
    }

    *r = distance;
    *theta = degrees;
}

int main(void)
{
    double x;
    double y;
    double radius;
    double angle;

    if (scanf("%lf %lf", &x, &y) != 2)
        return 0;

    to_polar(x, y, &radius, &angle);

    printf("%.3f,%.2f", radius, angle);

    return 0;
}
