#include <stdio.h>

typedef struct
{
    int degree;
    float coef[101];
} polynomial;

// Function to add two polynomials
polynomial add(polynomial a, polynomial b)
{
    polynomial c;
    int i;

    c.degree = (a.degree > b.degree) ?
                a.degree : b.degree;

    for(i = 0; i <= c.degree; i++)
    {
        int exp = c.degree - i;

        float ca = 0, cb = 0;

        if(exp <= a.degree)
            ca = a.coef[a.degree - exp];

        if(exp <= b.degree)
            cb = b.coef[b.degree - exp];

        c.coef[i] = ca + cb;
    }

    return c;
}

// Function to display polynomial
void display(polynomial p)
{
    int i, exp, first = 1;
    float value;

    for(i = 0; i <= p.degree; i++)
    {
        value = p.coef[i];
        exp = p.degree - i;

        if(value == 0)
            continue;

        if(!first)
        {
            if(value > 0)
                printf(" + ");
            else
                printf(" - ");
        }
        else if(value < 0)
        {
            printf("-");
        }

        if(value < 0)
            value = -value;

        if(exp == 0)
            printf("%g", value);

        else if(exp == 1)
        {
            if(value == 1)
                printf("x");
            else
                printf("%gx", value);
        }

        else
        {
            if(value == 1)
                printf("x^%d", exp);
            else
                printf("%gx^%d", value, exp);
        }

        first = 0;
    }

    if(first)
        printf("0");

    printf("\n");
}

int main()
{
    polynomial a, b, c;
    int i;

    // Read first polynomial
    printf("Enter degree of first polynomial: ");
    scanf("%d", &a.degree);

    printf("Enter coefficients from highest degree to constant:\n");

    for(i = 0; i <= a.degree; i++)
    {
        scanf("%f", &a.coef[i]);
    }

    // Read second polynomial
    printf("Enter degree of second polynomial: ");
    scanf("%d", &b.degree);

    printf("Enter coefficients from highest degree to constant:\n");

    for(i = 0; i <= b.degree; i++)
    {
        scanf("%f", &b.coef[i]);
    }

    // Display input polynomials
    printf("\nFirst Polynomial: ");
    display(a);

    printf("Second Polynomial: ");
    display(b);

    // Add polynomials
    c = add(a, b);

    // Display result
    printf("Sum of Polynomials: ");
    display(c);

    return 0;
}
