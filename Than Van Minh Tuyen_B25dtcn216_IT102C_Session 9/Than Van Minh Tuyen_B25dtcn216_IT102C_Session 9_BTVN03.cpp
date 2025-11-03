#include<stdio.h>

int main(){
	int n;
	printf("Nhap vao so phan tu cua mang :");
	scanf("%d",&n);
	int arr[n];
	printf("Cac phan tu trong mang la:\n");
	for(int i = 0; i< n;i++){
		printf("arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
	printf("Cac phan tu da nhap la:\t");
	for(int i = 0 ;i < n;i++){
		printf("%d ",arr[i]);
	}
	return 0;
}
