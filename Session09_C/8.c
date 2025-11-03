#include<stdio.h>
int main(){ 
int i  , n , isPrime; 
printf("nhap n:"); 
scanf("%d",&n); 
int arr[n]; 

for(i=0;i<n;i++){
	printf("arr[%d]=",i+1); 
	scanf("%d",&arr[i]); 
}
printf("cac so nguyen to la :"); 
int start = arr[0] , end= arr[n-1] , temp; 
int sum = 0 ; 
if(start>end){ 
	temp=start ; 
	start = end ; 
	end = temp ; 
}

for(i=start;i<=end;i++){ 
	if(i <2){ 
		continue ;
	}	
	isPrime = 1 ; 
	int j ; 
		for(j=2;j*j<=i;j++){
			if(i%j==0){ 
			isPrime=0 ;
			break ; 
			}			
		}
		if(isPrime){
				sum+=i ;
				printf(" %d ",i); 
			}	
}
	
printf("\nto cac so nguyen to la :%d",sum); 	

return 0; 
} 
