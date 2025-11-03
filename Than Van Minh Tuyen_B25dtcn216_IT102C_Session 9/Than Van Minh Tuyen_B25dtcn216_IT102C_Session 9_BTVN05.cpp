#include<stdio.h>

int main(){
	//B1.Khai bao bien 
	int n,count;
	
	//B2.Nhap gia tri cua mang tung phan tu
	printf("Nhap so phan tu cho mang:");
	scanf("%d",&n);
	int arr[n];
	for(int i = 0; i < n;i++){
		printf("Nhap phan tu thu %d: ",i);
		scanf("%d",&arr[i]);
	}
	printf("\n");
	//B3.Kiem tra xem so nao chan le 
	int count1 = 0,count2 = 0;
	printf("\nCac so chan la: ");
	for(int i =0;i < n;i++){
		if(arr[i] % 2 == 0){
			printf("%d ",arr[i]);
			count1++;	
	}
	}
	printf("\nCac so le la: ");
	for(int i = 0;i < n; i++){
		if(arr[i] % 2 != 0){
			printf("%d ",arr[i]);
			count2++;
		}
	}
	//B4 In ra ket qua
	printf("\n");
	printf("Tong cac so chan la: %d\n",count1);
	printf("Tong cac so le la: %d\n",count2);
	return 0;
}
