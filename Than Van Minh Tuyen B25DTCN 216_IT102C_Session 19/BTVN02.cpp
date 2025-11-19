#include<stdio.h>


void countEvenOdd(int *arr,int size,int *even ,int *odd){
	for(int i = 0;i<size;i++){
		if(*(arr+i) % 2 == 0){
			(*even)++;
		}else{
			(*odd)++;
		}
	}
}
int main(){
	int arr[] = {1,4,5,6,7,8,9,888,9,8,74,23,5,6,7,1};
	int size = sizeof(arr)/ sizeof(arr[0]);
	int countEven = 0,countOdd = 0;
	countEvenOdd(arr,size,&countEven,&countOdd);
	printf("So phan tu chan trong mang: %d\n",countEven);
	printf("So phan tu le trong mang: %d\n",countOdd);
}
