#include<stdio.h>


void copyArray(int *src,int *dest ,int size){
	for(int i = 0;i<size;i++){
		*(dest+i) =	*(src+i) ;
	}
}
int main(){
	int A[6] = {1,4,5,6,7,8};
	int B[6];
	copyArray(A,B,6);
	printf("Mang sau khi sao chep la: ");
	for(int i = 0;i<6;i++){
		printf("%d\t",*(B+i));
	} 
}
