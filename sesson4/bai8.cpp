#include<stdio.h>

 int main(){
 	int number1,number2,number3;
 	
 	printf (" canh a: ");
 	scanf( "%d",& number1);
 	
 	printf (" canh b: ");
 	scanf( "%d",& number2);
 	
 	printf (" canh c: ");
 	scanf( "%d",& number3);
 		if(number1<0,number2<0,number3<0 ){
	  		printf(" gia tri khong hop le");
	  		return 0;
		  }
		
 	if(number1+number2>number3,number1+number3>number2, number2+number3>number1){
 		printf("la 3 canh tam giac");
	 }
		else {
	 		printf(" khong la 3 canh cua tam giac");
	 }
	 	
 	return 0;
 }
