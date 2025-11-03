#include<stdio.h>
int main(){ 
int i , n ; 
int count[1000]={0}; // luu tan so xuat hien 
	printf("nhap so luong pt :"); 
	scanf("%d",&n); 
	int arr[n] ; 
	
	for(i=0;i<n;i++){ 
	printf("arr[%d]=",i+1); 
	scanf("%d",&arr[i]); 
	}
	
	for(i=0;i<n;i++){
	count[arr[i]]++;  // dem so lan xuat hien cua moi pt 
	}
	
	int cnt_max = 0 ; //dem pt co so lan xuat hien nhieu nhat 
	for(i=0;i<n;i++){ 
		if(count[arr[i]]>cnt_max){  // neu so lan xuat hien cua pt lon hon so lan dem lon nhat thi gan gt cho cnt_max
		cnt_max=count[arr[i]]; 
		}
	}
	int print[10000]={0}; //khoi tao mang in de danh dau trung lap 
	for(i=0;i<n;i++){ 
		if(count[arr[i]]==cnt_max&& print[arr[i]]==0){ // dkien : danh dau pt chua in o phan trc doi 
			printf("%d ",arr[i]);
			print[arr[i]]=1 ; //danh dau pt da in 
			 
		}
	}
	
return 0; 
}
