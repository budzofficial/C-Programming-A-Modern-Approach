/* Name: Project 1
 * Description: C Programming: A Modern Approach
 * Author: budzofficial
 */

#include <stdio.h>

int main(void)
{
	int number = 0, digits = 0;

	printf("Enter a number: ");
	scanf("%d", &number);

	if (number >= 0 && number <= 9) {
		digits = 1;
	} else if (number >= 10 && number <= 99) {
		digits = 2;
	} else if (number >= 100 && number <= 999) {
		digits = 3;
	} else {
		digits = 4;
	}

	printf("The number %d has %d ", number, digits);

	if (digits > 1) {
		printf("digits\n");
	} else {
		printf("digit\n");
	}

	return 0;
}
