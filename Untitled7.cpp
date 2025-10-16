#include <stdio.h>
#include <math.h> 
int main(){
	int number = 12345 ;
	int race1 = number % 10 ;
	int race2 = (number/10) % 10 ;
	int race3 = ( number/100) % 10 ;
	int race4 = (number/1000) % 10 ; 
	int race5 = (number/10000) % 10 ;
	
	int sum = race1 + race2 + race3 + race4 + race5  ;
	printf("don vi: %d",race1);
	printf("\nchuc: %d",race2);
	printf("\ntram: %d",race3);
	printf("\nnghin: %d",race4);
	printf("\nchuc nghin: %d",race5);
	printf("\ntong day so %d",sum);
	

	}

