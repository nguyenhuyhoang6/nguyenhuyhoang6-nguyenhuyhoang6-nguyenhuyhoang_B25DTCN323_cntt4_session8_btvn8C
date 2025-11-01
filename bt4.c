#include<stdio.h>
int main(){
	int n,i;
	int a[100];
	printf("Nhap so phan tu cua mang: ");
	scanf("%d",&n);
	 if(n<=0||n>100){
	 	printf("So phan tu khong hop le!\n");
		return 0;
	 } 
	 for(i=0;i<n;i++){
	 	printf("Nhap phan tu thu %d: ",i+1);
		 scanf("%d",&a[1]); 
	 } 
	 printf("Mang vua nhap la: ");
	 for(i=0;i<n;i++){
	 	printf("%d",a[i]);
	 } 
	 printf("\n");
	 return 0; 
} 
