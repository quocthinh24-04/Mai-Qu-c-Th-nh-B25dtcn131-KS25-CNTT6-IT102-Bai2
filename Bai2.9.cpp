#include <stdio.h>
#include <math.h>

int main(){
	int a = 4;
	int b = 6;
	int c = 10;
	float A;
	A = pow(a, 3) + pow(b, 2) + 2 * c + sqrt(a + b - c);
	printf("Gia tri cua bieu thuc la: %.2f",A);
}
