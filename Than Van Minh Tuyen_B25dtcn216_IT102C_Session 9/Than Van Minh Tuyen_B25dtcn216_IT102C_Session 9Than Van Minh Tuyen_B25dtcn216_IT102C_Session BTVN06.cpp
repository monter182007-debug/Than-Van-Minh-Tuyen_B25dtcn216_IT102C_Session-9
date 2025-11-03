#include<stdio.h>

int main(){
	int n,flag,x;
	printf("Nhap vao so phan tu trong mang la: ");
	scanf("%d",&n);
	int arr[n];
	for(int i =0;i<n;i++){
		printf("arr[%d]= ",i);
		scanf("%d",&arr[i]);
	}
	printf("\n");
	printf("Hay nhap vao gia tri la:");
	scanf("%d",&x);
	flag = 0;
	for(int i = 0; i<n;i++){
		if(arr[i] == x){
			printf("Tim thay %d tai vi tri :%d\n",x,i);
			flag = 1;
			
		}
	}
	if(flag == 0){
		printf("Khong tim thay gia tri %d trong mang.\n", x);
	}
	return 0;
}
