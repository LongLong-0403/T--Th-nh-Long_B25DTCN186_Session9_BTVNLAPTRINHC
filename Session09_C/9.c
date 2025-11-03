#include<stdio.h>
int main(){ 
int n ,i ; 
scanf("%d",&n); 
int arr[n]; 
int count[100000]={0}; // dung de dem so lan xuat hien cua pt , danh dau da in 
for(i=0;i<n;i++){ 
	printf("arr[%d]=",i+1); 
	scanf("%d",&arr[i]); 	
}
for(i=0;i<n;i++){ 
	count[arr[i]]++ ; 
}
int dem = 0 , res =arr[0];  //dem:tan xuat lon nhat , res : so xuat hien nhieu nhat 
for(i=0;i<n;i++){ 
	if(count[arr[i]]>dem){ 
	dem=count[arr[i]]; 
	res = arr[i]; 
	}
}
printf("%d\n",dem);
printf("%d",res); 
return 0 ; 
}
