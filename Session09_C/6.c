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

int x ; 
printf("nhap x:"); 
scanf("%d",&x); 
int flag = 0 ; 
for(i=0;i<n;i++){ 
	if(x==arr[i]){ 
		printf(" x o vi tri arr[%d]",i);
		flag =1 ; 
		break ; 
	}
}
	if(!flag){ 
	printf("khong co x trong mang "); }

return 0 ; 
}
