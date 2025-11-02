#include <stdio.h>
int main(){
    int arr[5];
	
	arr[0] = 5;
	arr[1] = 10;
	arr[2] = 15;
	arr[3] = 20;
	arr[4] = 25;
	
	int i;
	for(i = 0;i < sizeof(arr)/sizeof(int); i++){
		printf("%d",i); 
    }
	
	printf("phan tu thu 1 = %d \n",arr[0]);
	printf("phan tu thu 2 = %d \n",arr[1]);
	printf("phan tu thu 3 = %d \n",arr[2]);
	printf("phan tu thu 4 = %d \n",arr[3]);
	printf("phan tu thu 5 = %d \n",arr[4]);
	 
}

