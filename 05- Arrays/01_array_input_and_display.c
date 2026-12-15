#include <stdio.h>
int main(){
	int arr[5], i, j;
	for(i=0;i<5;i++){
		printf("Enter the element of array: ");
		scanf("%d", &arr[i]);
	}
	printf("arr[5]:  ");
	for(j=0;j<5;j++){
		printf("%d\t", arr[j]);
	}
	return 0;
}
