/* Name: Exercises 5 
 * Description: C Programming: A Modern Approach
 * Author: budzofficial
 */

#include <stdio.h>

int main(void)
{
	int n = 0;

	/* Error: Chained comparison 'X >= Y <= Z' does not behave
	 * the same as a mathematical expression.
	 * Warning: Result of comparison of constant 10 with boolean
	 * expression is always true.
	 */
	if (n >= 1 <= 10) {
		printf("n is between 1 and 10\n");
	}

	return 0;
}
