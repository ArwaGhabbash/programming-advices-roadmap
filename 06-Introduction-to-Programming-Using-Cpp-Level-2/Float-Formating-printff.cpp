#include <iostream>

int main()
{
	float Number1 = 0.2, Number2 = 2.0359684;
	double Number3 = 6.0;
	printf("First Number = %f  - After Formating (2 digits): %.*f \n", Number1, 2, Number1);
	printf("First Number = %f  - After Formating (3 digits): %.3f \n", Number1, Number1);
	printf("Second Number = %f - After Formating (3 digits): %.*f \n", Number2, 3, Number2);
	printf("Second Number = %f - After Formating (4 digits): %.*f \n", Number2, 4, Number2);
	printf("Third Number = %f  - After Formating (4 digits): %.*f \n", Number3, 4,Number2);
	printf("Third Number = %f  - After Formating (5 digits) : %.5f \n", Number3, Number2);

	return 0;
}