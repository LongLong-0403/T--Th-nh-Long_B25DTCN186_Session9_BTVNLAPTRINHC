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
int sum_chan , sum_le; 
for(i=0;i<n;i++){ 
	if(arr[i]%2==0){ 
		printf("so chan trong mang la :%d\n",arr[i]); 
		sum_chan+=arr[i]; 		
}else{ 
		printf("so le trong mang la :%d\n",arr[i]); 
		sum_le+=arr[i]; 
}


}
printf("tong so chan la %d\n",sum_chan); 
printf("tong so le la %d",sum_le); 

return 0 ; 
}
