#include <iostream>

int main()
{
	int Number1 = 1, Number2 = 10;
	printf("First Number = %d   - After Formating (2 digits): %0*d \n", Number1, 2, Number1);
	printf("First Number = %d   - After Formating (3 digits): %03d \n", Number1, Number1);
	printf("Second Number = %d - After Formating (3 digits): %0*d \n", Number2, 3, Number2);
	printf("Second Number = %d - After Formating (4 digits): %04d \n", Number2, Number2);

	return 0;
}