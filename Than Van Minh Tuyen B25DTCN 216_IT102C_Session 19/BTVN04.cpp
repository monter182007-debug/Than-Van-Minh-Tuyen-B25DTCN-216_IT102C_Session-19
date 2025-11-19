#include<stdio.h>

void countValue(int *arr,int size,int *searchValue){
	printf("Nhap vao gia tri can tim: ");
	scanf("%d",searchValue);
	int count = 0;
	for(int i= 0;i<size;i++){
		if(*(arr+i) ==  *searchValue){
			count++;
		}
	}
	printf("Phan tu %d xuat hien %d lan",*searchValue,count);
}
void enterArray(int *arr,int *length){
	printf("Nhap do dai cua mang: ");
	scanf("%d",length);
	for(int i = 0;i<*length;i++){
		printf("arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
	printf("Nhap mang thanh cong");
}
int main(){
	int numbers[100];
	int number,searchNumber;
	enterArray(numbers,&number);
	countValue(numbers,number,&searchNumber);
}
