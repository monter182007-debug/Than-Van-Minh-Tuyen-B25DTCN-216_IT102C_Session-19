#include<stdio.h>


void average(int *arr,int length,float *result){
	int sum = 0;
	for(int i = 0;i<length;i++){
		sum+=*(arr+i);
	}
	(*result) = (float)sum/length;
}
int main(){
	int arr[] = {1,2,4,5,6,7,8,9,7,3};
	int length = sizeof(arr) / sizeof(arr[0]);
	float result1;
	average(arr,length,&result1);
	printf("Gia tri trung binh: %.2f",result1);
}
