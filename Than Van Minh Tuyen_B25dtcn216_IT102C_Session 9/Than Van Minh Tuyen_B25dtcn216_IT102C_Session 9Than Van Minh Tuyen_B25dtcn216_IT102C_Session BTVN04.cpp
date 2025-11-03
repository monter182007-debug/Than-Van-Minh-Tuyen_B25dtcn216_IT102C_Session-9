#include<stdio.h>

int main(){
	int n,sum;
	float average;
	printf("Nhap vao so phan tu cho mang la :");
	scanf("%d",&n);
	int arr[n];
	for(int i=0; i < n;i++){
		printf("arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
	sum = 0;
	for(int i =0; i < n;i++){
		sum+= arr[i];
	}
	average = (float)sum / n;
	printf("Gia tri trung binh cua cac phan tu trong mang la: %.2f",average);
	return 0;
	
	
}
