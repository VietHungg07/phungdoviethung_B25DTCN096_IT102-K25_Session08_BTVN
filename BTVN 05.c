#include <stdio.h>
int main(){
	int arr[5] = {90,7,68,32,89};
	int min;
	int max;
	min=max=arr[0];
	
	for (int i = 1;i < 5;i++){
		if (arr[i]<min){
			min = arr[i];
		
		}if (arr[i]>max){
			max = arr[i];
		
		}}
		for (int i= 0; i < 5; i++){
			printf ("%d\n",arr[i]);
		}
		printf("Phan tu nho nhat: %d\n", min);
    	printf("Phan tu lon nhat: %d\n", max);	
    	
		return 0;
	}
				
			
		
