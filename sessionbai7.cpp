#include <stdio.h>
int main(){
    int n;
	
	printf("nhap so phan tu cua mang:");
	scanf("%d", &n);
	
	int arr[n];
	
	for(int i = 0; 1 < n; i++){
		int temp;
		do{
			printf("nhap phan tu thu:");
			scanf("%d", &temp);
			if(temp % 2 == 0){
				printf("gia tri cua n:");
			} 
		}while (temp % 2 == 0);
		arr[i] = temp;
		 
	} 
	
	printf("mang vua nhap la:");
	for(int i = 0; i< n; i++){
		printf("%d", &arr[i]); 
	} 
	
	return 0; 
}

