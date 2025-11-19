#include<stdio.h>


void findMax(int *arr,int size){
	int max = *arr;
	for(int i = 0;i<size;i++){
		if(*(arr+i) >max){
			max = *(arr+i);
		}
	}
	printf("Gia tri lon nhat la: %d\n",max);
}
int main(){
	int arr[] = {1,5,6,7,8,9,4,2,1,5,6,7,77,8};
	int size = sizeof(arr) / sizeof(arr[0]);
	findMax(arr,size);
	return 0;
}
