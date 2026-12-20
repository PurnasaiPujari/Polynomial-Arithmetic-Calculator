#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "poly.h"
// Insert a term into the polynomial in descending order of exponents
Node *insertTerm(Node *head, int coeff, int exp)
{
Node *temp, *prev, *newnode;
// Ignore terms with zero coefficient
if (coeff == 0)
    return head;

temp = head;
prev = NULL;

// Find the correct position based on the exponent
while (temp != NULL && temp->exp > exp)
{
    prev = temp;
    temp = temp->next;
}

/* Same exponent */

// If a term with the same exponent already exists, add coefficients
if (temp != NULL && temp->exp == exp)
{
    temp->coeff = temp->coeff + coeff;

    /* Remove node if coefficient becomes zero */

    // Delete the node if its coefficient becomes zero
    if (temp->coeff == 0)
    {
        if (prev == NULL)
            head = temp->next;
        else
            prev->next = temp->next;

        free(temp);
    }

    return head;
}

// Allocate memory for a new node
newnode = (Node *)malloc(sizeof(Node));

// Check whether memory allocation is successful
if (newnode == NULL)
{
    printf("Memory allocation failed\n");
    exit(1);
}

// Store coefficient and exponent in the new node
newnode->coeff = coeff;
newnode->exp = exp;

// Connect the new node to the next node
newnode->next = temp;

// Insert the new node at the correct position
if (prev == NULL)
    head = newnode;
else
    prev->next = newnode;

return head;
}
// Read polynomial terms from the user
Node *readPoly(void)
{
Node *head = NULL;
int n, coeff, exp, i;
// Read the number of terms in the polynomial
printf("Enter number of terms: ");
scanf("%d", &n);

// Read coefficient and exponent for each term
printf("Enter coefficient and exponent:\n");

for (i = 0; i < n; i++)
{
    scanf("%d %d", &coeff, &exp);

    // Check whether the exponent is non-negative
    if (exp < 0)
    {
        printf("Exponent must be non-negative\n");
        i--;
        continue;
    }

    // Insert the term into the polynomial
    head = insertTerm(head, coeff, exp);
}

return head;
}
// Add two polynomials and return the resultant polynomial
Node *addPoly(Node *p1, Node *p2)
{
Node *res = NULL;
// Copy all terms of the first polynomial into the result
while (p1 != NULL)
{
    res = insertTerm(res, p1->coeff, p1->exp);
    p1 = p1->next;
}

// Add all terms of the second polynomial to the result
while (p2 != NULL)
{
    res = insertTerm(res, p2->coeff, p2->exp);
    p2 = p2->next;
}

return res;
}
// Subtract the second polynomial from the first polynomial
Node *subPoly(Node *p1, Node *p2)
{
Node *res = NULL;
// Copy all terms of the first polynomial into the result
while (p1 != NULL)
{
    res = insertTerm(res, p1->coeff, p1->exp);
    p1 = p1->next;
}

// Subtract the terms of the second polynomial
// by inserting their negative coefficients
while (p2 != NULL)
{
    res = insertTerm(res, -p2->coeff, p2->exp);
    p2 = p2->next;
}

return res;
}
// Multiply two polynomials and return the resultant polynomial
Node *mulPoly(Node *p1, Node *p2)
{
Node *res = NULL;
Node *temp1, *temp2;
// Traverse the first polynomial
temp1 = p1;

while (temp1 != NULL)
{
    // Traverse the second polynomial for each term
    temp2 = p2;

    while (temp2 != NULL)
    {
        // Multiply coefficients and add exponents
        // Insert the multiplied term into the result
        res = insertTerm(res,
                         temp1->coeff * temp2->coeff,
                         temp1->exp + temp2->exp);

        temp2 = temp2->next;
    }

    temp1 = temp1->next;
}

return res;
}
// Evaluate the polynomial for a given value of x
double evaluatePoly(Node *head, double x)
{
double result = 0;
// Traverse the polynomial and calculate each term
while (head != NULL)
{
    // Add coefficient multiplied by x raised to the exponent
    result = result + head->coeff * pow(x, head->exp);

    head = head->next;
}

return result;
}
// Display the polynomial in a readable mathematical format
void displayPoly(Node *head)
{
int first = 1;
int coeff;
// Display zero if the polynomial is empty
if (head == NULL)
{
    printf("0");
    return;
}

// Traverse and display every term
while (head != NULL)
{
    coeff = head->coeff;

    // Print the appropriate sign between terms
    if (first == 0)
    {
        if (coeff > 0)
            printf(" + ");
        else
            printf(" - ");
    }
    else
    {
        // Print the negative sign for the first term
        if (coeff < 0)
            printf("-");
    }

    // Convert negative coefficient into positive for printing
    if (coeff < 0)
        coeff = -coeff;

    /* Print coefficient */

    // If exponent is zero, print only the coefficient
    if (head->exp == 0)
    {
        printf("%d", coeff);
    }
    else
    {
        // Print coefficient only when it is not equal to one
        if (coeff != 1)
            printf("%d", coeff);

        // Print the variable x
        printf("x");

        // Print exponent only when it is not equal to one
        if (head->exp != 1)
            printf("^%d", head->exp);
    }

    // Mark that the first term has been displayed
    first = 0;

    head = head->next;
}
}
// Free the dynamically allocated memory of a polynomial
void freePoly(Node *head)
{
Node *temp;
// Traverse the linked list and free each node
while (head != NULL)
{
    temp = head;
    head = head->next;

    // Release memory of the current node
    free(temp);
}
}

