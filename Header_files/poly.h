#ifndef POLY_H
#define POLY_H

// Define the structure for a polynomial term
typedef struct Node
{
    int coeff;          // Stores the coefficient of the term
    int exp;            // Stores the exponent of the term
    struct Node *next;  // Pointer to the next term in the linked list
} Node;

// Insert a term into the polynomial
Node *insertTerm(Node *head, int coeff, int exp);

// Read polynomial input from the user
Node *readPoly(void);

// Add two polynomials
Node *addPoly(Node *p1, Node *p2);

// Subtract the second polynomial from the first polynomial
Node *subPoly(Node *p1, Node *p2);

// Multiply two polynomials
Node *mulPoly(Node *p1, Node *p2);

// Evaluate the polynomial for a given value of x
double evaluatePoly(Node *head, double x);

// Display the polynomial in mathematical format
void displayPoly(Node *head);

// Free the dynamically allocated memory of a polynomial
void freePoly(Node *head);

#endif