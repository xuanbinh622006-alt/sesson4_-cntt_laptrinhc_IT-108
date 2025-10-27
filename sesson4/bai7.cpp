#include<stdio.h>

 int main(){
 	int number;
 	printf(" nhap so nam ");
 	scanf( "%d",& number);
 	
 	if ( number%400==0 ){
 		printf(" nam %d la nam nhuan", number);
	 } 
	 else if ( number%400){
	 	printf(" nam %d la nam khong nhuan", number);
	 }
 	return 0;
 }
