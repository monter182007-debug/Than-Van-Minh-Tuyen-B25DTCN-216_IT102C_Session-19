#include<stdio.h>

void compareArrays(int *arr,int *numbers,int size,int *result ){
	*result = 1;
	for(int i = 0;i<size;i++){
		if(*(arr+i) != *(numbers+i)){
			*result = 0;
			break;
		}
	}
}
int main(){
	int arr[12] = {1,3,2,4,5,7,7,6};
	int numbers[12]= {1,5,6,7,8,9,9,6};
	int ketQua;
	compareArrays(arr,numbers,12,&ketQua);
	if ( ketQua == 0){
		printf("Ko giong nhau\n");
	}else{
		printf("Giong nhau \n");
	}

}
