#include <stdio.h>
#include <math.h>
int main(){
	int a,b,c;
	scanf("%d%d%d",&a,&b,&c);
	float s=sqrt(pow(a,2)+pow(b,2))/(c+1)+(a*b)/c-sqrt(abs(a-b)+pow(c,2));
	printf("tong cua %f",s);
}
