#include <stdio.h>
unsigned int setbits(unsigned int x, int p, int n, unsigned int y);

int main(void) {
	unsigned int x = 0b00000101;
	unsigned int y = 0b00100101;

	printf("Result: %032b\n", setbits(x, 4, 3, y));

	return 0;
}

unsigned int setbits(unsigned int x, int p, int n, unsigned int y) {
	unsigned int xMask, yMask, xResult, yResult;

	yMask = ~(~0u << n);

	yResult = (y & yMask) << (p + 1 - n);

	xMask = yMask << (p + 1 - n);

	xResult = (x & ~xMask);

	return (xResult | yResult);
	// return x & ~(~(~0u << n) << p + 1 - n) | (y & ~(~0u << n)) << p + 1 - n;
}
