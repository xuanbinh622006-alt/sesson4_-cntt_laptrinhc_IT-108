#include<stdio.h>
 int main (){
 	int number1,number2 ,n ,sum;
 	
 		printf(" chi so cong to dau thang ");
 		scanf ("%d",& number1 );
 		
 		printf(" chi so cong to dau cuoi thang ");
 		scanf ("%d",& number2 );
 		
 		 n=number2-number1;
		  printf(" so dien tieu thu %d kWh \n", n); 
 		if(0<=n ,n <50){
 			sum=n *10000;
			 printf(" so tien phai tra la %d vnd",sum); 
		} else if  (50<=n ,n <100){
 			sum=n *15000;
 			 printf(" so tien phai tra la %d vnd ",sum);
		} else if  (100<=n ,n <150){
 			sum=n *20000;
 			 printf(" so tien phai tra la %d vnd ",sum);
 	    } else if ( 150<=n ,n <200){
 	    	sum=n *25000;
 	    	 printf(" so tien phai tra la %d vnd ",sum);
		} else if ( 200< n){
			sum=n *30000;
			 printf(" so tien phai tra la %d vnd ",sum);
		}
 	return 0;
 	
 }
