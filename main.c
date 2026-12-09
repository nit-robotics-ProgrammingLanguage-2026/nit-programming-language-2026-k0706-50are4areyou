
#include <stdio.h>
#include <math.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

double rad_to_deg(double rad);

int main(void)
{
    double x;
    double rad;

    scanf("%lf", &x);

    if (x < 0.0)
    {
        printf("NG\n");
        return 0;
    }

    rad = atan(x);
    printf("%.2f\n", rad_to_deg(rad));

    return 0;
}

double rad_to_deg(double rad)
{
    return rad * 180.0 / M_PI;
}
