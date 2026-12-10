/* Name: Project 7
 * Description: C Programming: A Modern Approach
 * Author: budzofficial
 */

#include <stdio.h>

int main(void)
{
	int num_1 = 0, num_2 = 0, num_3 = 0, num_4 = 0,
	    min_12 = 0, min_34 = 0, max_12 = 0, max_34 = 0,
	    smallest_num = 0, largest_num = 0;

	printf("Enter four integers: ");
	scanf("%d %d %d %d", &num_1, &num_2, &num_3, &num_4);

	if (num_1 > num_2) {
		max_12 = num_1;
		min_12 = num_2;
	} else {
		max_12 = num_2;
		min_12 = num_1;
	}

	if (num_3 > num_4) {
		max_34 = num_3;
		min_34 = num_4;
	} else {
		max_34 = num_4;
		min_34 = num_3;
	}

	if (max_12 > max_34) {
		largest_num = max_12;
	} else {
		largest_num = max_34;
	}

	if (min_12 < min_34) {
		smallest_num = min_12;
	} else {
		smallest_num = min_34;
	}

	printf("Largest: %d\n", largest_num);
	printf("Smallest: %d\n", smallest_num);

	return 0;
}
