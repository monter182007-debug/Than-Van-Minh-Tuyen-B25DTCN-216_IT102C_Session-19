#include<stdio.h>
#include<stdlib.h>
#include<math.h>

void enterArray(int *arr,int *length){
	int currentIndex = 0;
	printf("Nhap vao so luon phan tu mang: ");
	do{
		scanf("%d",length);
		if(*length  <=100){
			break;
		}
		printf("Mang ko du de chua %d phan tu!!!",*length);
	}while(1);
	for(int i = 0;i<*length;i++){
		printf("arr[%d]=",i);
		scanf("%d",&*(arr+currentIndex));
		currentIndex++;
	}

}
void evenNumber(int *arr,int length){
	printf("Cac phan tu co so chan la: ");
	for(int i = 0;i<length;i++){
		if(*(arr+i) % 2 == 0){
			printf("%d\t",*(arr+i));
		}
	}
}
void numberPrime(int *arr, int length){
    printf("Cac so nguyen to: ");
    for(int i = 0; i < length; i++){
        if(*(arr+i) < 2){ 
            continue; 
        }
        int isPrime = 1;
        for(int j = 2; j <= sqrt(*(arr+i)); j++){ 
            if(*(arr+i) % j == 0){
                isPrime = 0;
                break;
            }
        }
        
        if(isPrime == 1){
            printf("%d\t", *(arr+i));
        }
    }
}
void reverseArray(int *arr, int length){
    for(int i = 0; i < length / 2; i++){
        int j = length - 1 - i; 
        int temp = *(arr + i);    
        *(arr + i) = *(arr + j);     
        *(arr + j) = temp;           
    }
    printf("Mang sau khi dao nguoc: ");
 	for(int i = 0;i<length;i++){
 		   printf("%d\t",*(arr+i));
	 }
}
void sortArray(int *arr, int length){
    int choice;
    printf("\n--- CHON KIEU SAP XEP ---\n");
    printf("1. Giam dan\n");
    printf("2. Tang dan\n");
    printf("Lua chon: ");
    scanf("%d", &choice);
    for(int i = 0; i < length - 1; i++){
        for(int j = i+1 ;j < length; j++){
            if( (choice == 1 && *(arr+i) < *(arr+j)) || 
                (choice == 2 && *(arr+i) >*(arr+j)) ){
                int temp = *(arr+i);
                *(arr+i) = *(arr+j);
                *(arr+j) = temp;
            }
        }
    }
    printf("Da sap xep xong! Ket qua:\n");
    for(int i = 0; i < length; i++){
        printf("%d\t", *(arr+i));
    }
    printf("\n");
}
void searchArray(int *arr,int size){
	int searchValue;
	printf("Nhap vao phan tu can tim kiem: ");
	do{
		scanf("%d",&searchValue);
		if(searchValue >= 0 && searchValue <= 100){
			break;
		}
		printf("Vui long tim kiem trong khoang [0->%d]",size -1);
	}while(1);
	int isSearched = 0;
	int i;
	for(i = 0;i<size;i++){
		if(*(arr+i) == searchValue){
			isSearched = 1;
			printf("Tim thay phan tu %d o vi tri %d",searchValue,i);
		}
	}
	if(isSearched == 0){
		printf("Ko tim thay phan tu %d",searchValue);
	}
}
int main(){
	int numbers[100],choice,number;
	int flag;
	
	do{
		printf("\n______________MENU__________________");
		printf("\n1. Nhap vao so phan tu va tung phan tu");
		printf("\n2. In ra cac phan tu la so chan");
		printf("\n3. In ra cac phan tu la so nguyen to");
		printf("\n4. Dao nguoc mang");
		printf("\n5. Sap xep mang");
		printf("\n6. Nhap vao 1 phan tu va tim kiem phan tu trong mang");
		printf("\n7. Thoat!!");
		printf("\n--------------------------------------------");
		printf("\nLua chon cua ban: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				enterArray(numbers,&number);
				flag = 1;
				break;
			case 2:
				if(flag != 1){
					printf("Vui long chon 1 de nhap so phan tu cho mang\n");
				}
				evenNumber(numbers,number);
				break;
			case 3:
				if(flag != 1){
					printf("Vui long chon 1 de nhap so phan tu cho mang\n");
				}
				numberPrime(numbers,number);
				break;
			case 4:
				if(flag != 1){
					printf("Vui long chon 1 de nhap so phan tu cho mang\n");
				}
				reverseArray(numbers,number);
				
				break;
			case 5:
				if(flag != 1){
					printf("Vui long chon 1 de nhap so phan tu cho mang\n");
				}
				sortArray(numbers,number);
				break;
			case 6:
				if(flag != 1){
					printf("Vui long chon 1 de nhap so phan tu cho mang\n");
				}
				searchArray(numbers,number);
				break;
			case 7:
				exit(0);
			default:
				printf("Vui long chi chon tu 1 den 7");
		}
	}while(1);
}
