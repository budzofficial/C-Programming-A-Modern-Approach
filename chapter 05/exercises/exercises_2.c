/* Name: Exercises 2
 * Description: C Programming: A Modern Approach
 * Author: budzofficial
 */

#include <stdio.h>

int main(void)
{
	int i = 0, j = 0, k = 0;

	// A
	i = 10;
	j = 5;

	/* Output:
	 *	1
	 */
	printf("%d\n", !i < j);

	// B
	i = 2;
	j = 1;

	/* Output:
	 *	1
	 */
	printf("%d\n", !!i + !j);

	// C
	i = 5;
	j = 0;
	k = -5;

	/* Output:
	 *	1
	 */
	printf("%d\n", i && j || k);

	// D
	i = 1;
	j = 2;
	k = 3;

	/* Output:
	 *	1
	 */
	printf("%d\n", i < j || k);

	return 0;
}
