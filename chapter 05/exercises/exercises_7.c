/* Name: Exercises 7
 * Description: C Programming: A Modern Approach
 * Author: budzofficial
 */

#include <stdio.h>

int main(void)
{
	int i = 17;

	/* Output:
	 *	17
	 *	17 instead of -17 ternary operator flip -17 to 17. It
	 *	does not execute i : it executes : -i but flips the
	 *	answer.
	 */
	printf("%d\n", i >= 0 ? i : -i);
	i = -17;
	printf("%d\n", i >= 0 ? i : -i);

	return 0;
}
