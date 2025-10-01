//

#include <stdio.h>

int main()
{
	float array[10] = { 0.10, 2.00, 3.40, 5.20, 4.50, 7.80, 9.70, 1.40, 6.60, 7.20 };
	float* P = array;
	
	int d;
	
	d = array[0] + array[1] + array[2] + array[3] + array[4] + array[5] + array[6] + array[7] + array[8] + array[9];
	
	printf("¹è¿­ : ");
	for (int i = 0; i < 10; i++) {
		printf("%d ", P[i]);
	}

	printf("\nÆò±Õ: %d",d);
	}

	return 0;
}