#include<stdio.h>

int main(){
	int arr[8] = {1,5,2,3,23,5,1,2};
	int maxCount = 0;
	int mostFrequent;
	for(int i = 0 ;i<8;i++){
		int currentCount = 0;
		for(int j= 0; j< 8;j++){
			if(arr[i] == arr[j]){
				currentCount++;
			}
		}
		if(currentCount > maxCount){
			maxCount = currentCount;
		}
		}
		printf("Cac phan tu xuat hien nhieu nhat la: ");
		for(int i =0; i<8;i++){
			int currentCount = 0;
			for(int j =0;j < 8;j++){
				if(arr[i] == arr[j]){
					currentCount++;
				}
			}
			if(currentCount == maxCount){
				int flag = 0;
				for(int k =0 ;k<i;k++){
					if(arr[k] == arr[i]){
						flag =1;
						break;
					}
				}
				if(flag == 0){
					printf("%d ",arr[i]);
				}
			}
		}
		return 0;
	}


