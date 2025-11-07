#include <stdio.h>

int main() {

// Step 1: Start the program

printf("Starting the program...\n");

// Step 2: Use arithmetic operators

int a = 10, b = 5;

printf("Arithmetic Operations:\n");

printf("Addition: %d %d = %d\n", a, b, a + b);

printf("Subtraction: %d-%d = %d\n", a, b, a - b);

printf("Multiplication: %d * %d = %d\n", a, b, a * b);

printf("Division: %d/%d = %d\n", a, b, a/b);

printf("Modulus: %d %% %d %d\n", a, b, a % b);

// Step 3: Use increment and decrement operators

printf("\nIncrement and Decrement Operations:\n");

printf("Original a: %d\n", a);

printf("a after increment: %d\n", ++a); // Pre-increment

printf("a after decrement: %d\n", --a); // Pre-decrement

// Step 4: Use comparison operators

printf("\nComparison Operations:\n");

printf("Is a > b? %d\n", a > b);

printf("Is a < b? %d\n", a < b);

printf("Is a >= b? %d\n", a >= b);

printf("Is a <= b? %d\n", a <= b);

printf("Is a == b? %d\n", a = b);

printf("Is a != b? %d\n", a != b);

// Step 5: Use bitwise operators

printf("\nBitwise Operations:\n");

printf("Bitwise AND: %d & %d = %d\n", a, b, a & b);

printf("Bitwise OR: %d | %d = %d\n", a, b, a | b);

printf("Bitwise XOR: %d %d = %d\n", a, b, a^b);

printf("Bitwise NOT: ~%d = %d\n", a, ~a);

// Step 6: Use logical operators

printf("\nLogical Operations:\n");

printf("Logical AND (true && false): %d\n", 1 && 0);

printf("Logical OR (true || false): %d\n", 1 || 0);

printf("Logical NOT (!true): %d\n", !1);

// Step 7: Use ternary operator

printf("\nTernary Operator:\n");

int max = (a > b)? a: b; // Find maximum

printf("Maximum of %d and %d is %d\n", a, b, max);

// Step 8: Stop the program

printf("Stopping the program...\n");

return 0;
}