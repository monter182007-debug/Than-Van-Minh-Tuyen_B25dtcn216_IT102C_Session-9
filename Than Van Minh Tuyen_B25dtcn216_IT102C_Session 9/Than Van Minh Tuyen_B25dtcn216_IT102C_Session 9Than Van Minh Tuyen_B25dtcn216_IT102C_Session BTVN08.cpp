#include<stdio.h>
#include<math.h>

int main(){
	int n,isPrime,sum;
	printf("Nhap vao so phan tu cua mang la: ");
	scanf("%d",&n);
	int arr[n];
	for(int i =0;i <n ;i++){
		printf("Nhap phan tu thu %d la : ",i);
		scanf("%d",&arr[i]);
	}
	printf("\n");
	printf("Cac so nguyen to trong mang la:");
	sum = 0;
	for(int i =0;i <n;i++){
		isPrime = 1;
		if(arr[i] < 2){
			isPrime = 0;
		}else{
			for(int j = 2; j <=sqrt(arr[i]);j++){
				if(arr[i] % j == 0){
					isPrime = 0;
					break;
				}
			}
		}
		if(isPrime){
			printf("%d ",arr[i]);
			sum += arr[i];
		}
		
	}
	printf("\nTong cua cac so nguyen to la: %d",sum);
	return 0;
}
