#include <stdio.h>
#include <math.h>

int main(){
	int a = 3, b = 4, c = 2;
    float S;
    S = (pow(a, 2) + sqrt(pow(b, 2) + 4 * a * c)) / (2 * a)- (pow(b, 3) / pow(c, 2))+ sqrt(fabs(a - b));
    printf("Gia tri cua bieu thuc S = %.2f\n", S);

}
