#include <stdio.h>
int main(){
	
    int a = 5;
    int b = 7;
    float c = 3.4f;

    
    float tong_thuc = a + b + c;

    
    int tong_nguyen = a + b + (int)c;
    printf("so nguyen 1: %d",a);
    printf("so nguyen 2: %d\n",b);
    printf("so thuc 1: %f\n",c);
    printf("tong thuc cua a, b, c = %.2f\n", tong_thuc);
    printf("Tong phan nguyen cua a, b, c = %d\n", tong_nguyen);

}
