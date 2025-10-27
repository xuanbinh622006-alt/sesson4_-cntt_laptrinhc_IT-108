#include<stdio.h>

 int main(){
 	int number1,number2,number3;
 	printf (" nhap so nguyen thu 1: ");
 	scanf ("%d",& number1);
 	
 	printf (" nhap so nguyen thu 2: ");
 	scanf ("%d",& number2);
 	
 	printf (" nhap so nguyen thu 3:");
 	scanf ("%d",& number3);
 	
 	if( number3>number1, number3>number2){
 		printf(" so thu 3 khong nam trong khoang giua so 1 va 2");
    } 
	
	else if ( number3 >number1, number3< number2){
    	printf( " so thu 3 nam trong khoang giua so 1 va 2");
	}
 	
 return 0;	
 }
