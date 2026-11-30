/* Name: Exercises 3
 * Description: C Programming: A Modern Approach
 * Author: budzofficial
 */

#include <stdio.h>

int main(void)
{
	int i = 0, j = 0, k = 0;

	// A
	i = 3;
	j = 4;
	k = 5;

	/* Output:
	 *	1 3 4 5
	 */
	printf("%d ", i < j || ++j < k);
	printf("%d %d %d\n", i, j, k);

	// B
	i = 7;
	j = 8;
	k = 9;

	/* Output:
	 *	0 7 8 9
	 */
	printf("%d ", i - 7 && j++ < k);
	printf("%d %d %d\n", i, j, k);

	// C
	i = 7;
	j = 8;
	k = 9;

	/* Output:
	 *	1 8 8 9
	 */
	printf("%d ", (i = j) || (j = k));
	printf("%d %d %d\n", i, j, k);

	// D
	i = 1;
	j = 1;
	k = 1;

	/* Output:
	 *	1 2 1 1
	 */
	printf("%d ", ++i || ++j && ++k);
	printf("%d %d %d\n", i, j, k);

	return 0;
}
