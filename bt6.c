#include<stdio.h>
#include<math.h>
int main(){
	int n, arr[5];
	printf("Nhap so phan tu: ");
	for(n=0;n<5;n++){
	printf("Phan tu thu %d: ",n+1);
	scanf("%d",&arr[n]);
	}
	printf("\nMang bat dau: ");
	for(n =0; n < 5; n++){
		if(arr[n] % 2==0)
		arr[n]+=3;
		else
		arr[n]+=2;
	}
	printf("\nMang sau khi thay doi la: ");
	for(n=0;n<5;n++){
		printf("%d", arr[n]);
	}
	printf("\n");


return 0;
}
