#include <math.h>
#include <stdio.h>

int
main()
{
    float a, b, c;

    printf("a: ");
    scanf("%f", &a);
    printf("b: ");
    scanf("%f", &b);
    printf("c: ");
    scanf("%f", &c);

    float positive_root = (-b + sqrt(b * b - 4.0 * a * c)) / (2.0 * a);
    float negative_root = (-b - sqrt(b * b - 4.0 * a * c)) / (2.0 * a);

    printf("+ve root: %0.2f and\n", positive_root);
    printf("-ve root: %0.2f.\n", negative_root);

    return 0;
}
