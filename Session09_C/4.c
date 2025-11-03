#include<stdio.h>
int main(){ 
int i , n ; 
printf("nhap so pt trong mang:"); 
scanf("%d",&n); 
int arr[n]; 

for(i=0;i<n;i++){ 
	printf("arr[%d]=",i+1); 
	scanf("%d",&arr[i]); 
}
	int max = arr[0];
	for(i=0;i<n;i++){
		if(arr[i]>max){ 
		max = arr[i];
		
	}	
	}
	printf("max=%d",max);
return 0 ; 
}
