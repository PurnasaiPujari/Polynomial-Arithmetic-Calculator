#include <stdio.h>
#include <stdlib.h>
#include "poly.h"
int main(void)
{
// Declare pointers for storing polynomials
Node **poly;
// Pointer to store the result of arithmetic operations
Node *result = NULL;
Node *temp;

// Declare variables
int n, i, choice;
int p;
double x, value;

// Read the number of polynomials from the user
printf("Enter number of polynomials: ");
scanf("%d", &n);

// Check whether the number of polynomials is valid
if (n <= 0)
{
    printf("Invalid number of polynomials\n");
    return 0;
}

// Allocate memory for storing n polynomial pointers
poly = (Node **)malloc(n * sizeof(Node *));

// Check whether memory allocation is successful
if (poly == NULL)
{
    printf("Memory allocation failed\n");
    return 1;
}

/* Read all polynomials */

// Get input for each polynomial and display it
for (i = 0; i < n; i++)
{
    printf("\nEnter polynomial %d:\n", i + 1);
    poly[i] = readPoly();

    printf("\nPolynomial %d: ", i + 1);
    displayPoly(poly[i]);
    printf("\n");
}

/* Menu */

// Display the menu until the user chooses Exit
while (1)
{
    printf("\n-----------------------------\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Evaluation\n");
    printf("5. Display Polynomials\n");
    printf("6. Exit\n");
    printf("-----------------------------\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    // Exit the menu when choice is 6
    if (choice == 6)
    {
        break;
    }

    /* Addition of n polynomials */

    // Add all the entered polynomials one by one
    if (choice == 1)
    {
        result = NULL;

        for (i = 0; i < n; i++)
        {
            temp = addPoly(result, poly[i]);

            // Free the previous result memory
            freePoly(result);

            // Store the new addition result
            result = temp;
        }

        printf("\nAddition Result: ");
        displayPoly(result);
        printf("\n");

        // Free the memory allocated for the result
        freePoly(result);
        result = NULL;
    }

    /* Subtraction of n polynomials */

    // Subtract the remaining polynomials from the first polynomial
    else if (choice == 2)
    {
        // Copy the first polynomial into the result
        result = addPoly(poly[0], NULL);

        for (i = 1; i < n; i++)
        {
            temp = subPoly(result, poly[i]);

            // Free the previous result memory
            freePoly(result);

            // Store the new subtraction result
            result = temp;
        }

        printf("\nSubtraction Result: ");
        displayPoly(result);
        printf("\n");

        // Free the memory allocated for the result
        freePoly(result);
        result = NULL;
    }

    /* Multiplication of n polynomials */

    // Multiply all the entered polynomials one by one
    else if (choice == 3)
    {
        // Copy the first polynomial into the result
        result = addPoly(poly[0], NULL);

        for (i = 1; i < n; i++)
        {
            temp = mulPoly(result, poly[i]);

            // Free the previous result memory
            freePoly(result);

            // Store the new multiplication result
            result = temp;
        }

        printf("\nMultiplication Result: ");
        displayPoly(result);
        printf("\n");

        // Free the memory allocated for the result
        freePoly(result);
        result = NULL;
    }

    /* Evaluation */

    // Evaluate a selected polynomial for a given value of x
    else if (choice == 4)
    {
        printf("Enter polynomial number (1 to %d): ", n);
        scanf("%d", &p);

        // Check whether the selected polynomial number is valid
        if (p < 1 || p > n)
        {
            printf("Invalid polynomial number\n");
            continue;
        }

        // Read the value of x
        printf("Enter value of x: ");
        scanf("%lf", &x);

        // Calculate the polynomial value
        value = evaluatePoly(poly[p - 1], x);

        // Display the evaluation result
        printf("P%d(%.2lf) = %.2lf\n", p, x, value);
    }

    /* Display all polynomials */

    // Display every polynomial entered by the user
    else if (choice == 5)
    {
        for (i = 0; i < n; i++)
        {
            printf("\nPolynomial %d: ", i + 1);
            displayPoly(poly[i]);
        }

        printf("\n");
    }

    // Display a message for an invalid menu choice
    else
    {
        printf("Invalid choice\n");
    }
}

/* Free all memory */

// Release the memory allocated for all polynomials
for (i = 0; i < n; i++)
{
    freePoly(poly[i]);
}

// Release the memory allocated for polynomial pointers
free(poly);

printf("\nMemory cleared successfully\n");
printf("Program exited\n");

return 0;
}

