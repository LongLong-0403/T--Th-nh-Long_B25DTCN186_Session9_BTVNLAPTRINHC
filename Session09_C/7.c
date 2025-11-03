#include<stdio.h>
int main(){ 
int i  , n ; 
printf("nhap n:"); 
scanf("%d",&n); 
int arr[n]; 

for(i=0;i<n;i++){
	printf("arr[%d]=",i+1); 
	scanf("%d",&arr[i]); 
}
int j=n-1 ; 
i =0 ;
while(i<j){ 
	int temp = arr[i] ;
	arr[i]=arr[j]; 
	arr[j]=temp; 
	i++ ; 
	j--;  
}
printf("day so dao nguoc la:"); 
for(i=0;i<n;i++){
	printf("%d ",arr[i]); 
}
	
	

return 0; 
} 
