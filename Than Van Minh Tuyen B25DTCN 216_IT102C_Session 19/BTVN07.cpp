#include<stdio.h>
#include<stdlib.h>

void enterArray(int *arr,int *length){
	printf("Nhap do dai cua mang: ");
	scanf("%d",length);
	for(int i = 0;i<*length;i++){
		printf("arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
	printf("Nhap mang thanh cong!!!");
}
void printArray(int *arr,int length){
	printf("Cac phan tu trong mang: ");
	for(int i = 0;i<length;i++){
		printf("%d\t",arr[i]);
	}
}
void calculateSum(int *arr,int size){
	int sum = 0;
	for(int i = 1;i<size;i++){
		sum+=*(arr +i);
	}
	printf("Tong cac phan tu trong mang: %d\n",sum);
		
}
void findMax(int *arr,int size){
	int max = *arr;
	for(int i = 0;i<size;i++){
		if(*(arr +i) > max){
			max = *(arr +i);
		}
	}
	printf("Phan tu lon nhat trong mang: %d\n",max);
}

int main(){
	int numbers[100];
	int number,choice;
	int sum1,flag = 0;
	
	
	do{
		printf("\n______________MENU___________________");
		printf("\n1. Nhap so phan tu va tung phan tu");
		printf("\n2. Hien thi cac phan tu trong mang");
		printf("\n3. Tinh do dai mang");
		printf("\n4. Tinh tong cac phan tu trong mang");
		printf("\n5. Hien thi phan tu lon nhat");
		printf("\n6. Thoat");
		printf("\n------------------------------------------");
		printf("\nLua chon cua ban: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				enterArray(numbers,&number);
				flag =1;
				break;
			case 2:
				if(flag != 1){
					printf("Vui long nhap so phan tu truoc\n");
				}
				printArray(numbers,number);
				break;
			case 3:
				if(flag != 1){
					printf("Vui long nhap so phan tu truoc\n");
				}
				printf("Length: %d\n",number);
				break;
			case 4:
				if(flag != 1){
					printf("Vui long nhap so phan tu truoc\n");
				}
				calculateSum(numbers,number);
				
				break;
			case 5:
				if(flag != 1){
					printf("Vui long nhap so phan tu truoc\n");
				}
				findMax(numbers,number);
				break;
			case 6:
				exit(0);
			default:
				printf("Vui long nhap tu 1 den 6");
		}
	}while(1);
	
	return 0;
}
