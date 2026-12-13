
#include <stdio.h>
#include <math.h>

int main()
{
    float a, b, c, D;
    float root1, root2;
    float real, imaginary;

    printf("Enter the values of a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);

    // Check whether the equation is quadratic
    if (a == 0)
    {
        printf("It is not a quadratic equation.\n");
    }

    else
    {
        // Calculate discriminant
        D = b * b - 4 * a * c;

        // Case 1: Two distinct real roots
        if (D > 0)
        {
            root1 = (-b + sqrt(D)) / (2 * a);
            root2 = (-b - sqrt(D)) / (2 * a);

            printf("First root = %.2f\n", root1);
            printf("Second root = %.2f\n", root2);
        }

        // Case 2: Two equal real roots
        else if (D == 0)
        {
            root1 = -b / (2 * a);

            printf("Both roots are equal.\n");
            printf("Root = %.2f\n", root1);
        }

        // Case 3: Complex roots
        else
        {
            real = -b / (2 * a);
            imaginary = sqrt(-D) / (2 * a);

            printf("First root = %.2f + %.2fi\n",
                   real, imaginary);

            printf("Second root = %.2f - %.2fi\n",
                   real, imaginary);
        }
    }

    return 0; //copy
}
