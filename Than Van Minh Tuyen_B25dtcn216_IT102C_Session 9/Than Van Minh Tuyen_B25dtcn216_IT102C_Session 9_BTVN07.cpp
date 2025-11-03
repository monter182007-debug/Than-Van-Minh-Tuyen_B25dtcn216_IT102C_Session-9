#include<stdio.h>

int main(){
	int n;
	printf("Hay nhap so phan tu mang la: ");
	scanf("%d",&n);
	int arr[n];
	for(int i =0;i < n;i++){
		printf("\nHay nhap phan tu thu %d : ",i);
		scanf("%d",&arr[i]);
	}
	printf("\n");
	int i =0;
	int j =n-1;
	while(i < j){
		int temp = arr[i];//gan gia tri ban dau
		arr[i] = arr[j];//gan gia tri cuoi cho ptu dau
		arr[ j] = temp;//gan gia tri dau cho ptu cuoi
		i++;
		j--;
		}
	printf("Mang sau khi dao nguoc la: ");
	for(int i = 0; i< n;i++){
		printf("%d ",arr[i]);
	}
	return 0;
}
