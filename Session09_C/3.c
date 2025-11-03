#include<stdio.h>
int main(){ 
int i , n ; 
printf("nhap n:"); 
scanf("%d",&n); 
int arr[n]; 

for(i=0;i<n;i++){
	printf("arr[%d]=",i+1); 
	scanf("%d",&arr[i]); 
}
for(i=0;i<n;i++){ 
	printf("%d ",arr[i]); 
}
return 0 ; 
}
