#include<stdio.h>

void addElement(int *arr ,int *length){
	int index ,value ;
	
	do {
		printf("Nhap vi tri muon them (0 -> %d) : ",(*length) -1);
		scanf("%d",&index);
	}while(index < 0 || index >= *length );
	
	printf("Nhap gia tri muon them : ");
	scanf("%d",&value);
	
	for(int i = *length ; i >= index ; i--  ){
		arr[i] = arr[i-1];
	}
	arr[index] = value ;
	*length++ ;
	printf("Them phan tu thanh cong !\n");
}

void deleteElement(int *arr,int *length){
	int index  ;
	
	do {
		printf("Nhap vi tri muon xoa (0 -> %d) : ",(*length) -1);
		scanf("%d",&index);
	}while(index < 0 || index >= *length );
	
	
	for(int i = index ; i < *length ; i++){
		arr[i] = arr[i+1];
	}
	*length-- ;
	printf("Xoa phan tu thanh cong \n");
}

void updateElement(int *arr ,int *length){
	int index ,value ;
	
	do {
		printf("Nhap vi tri muon cap nhat (0 -> %d) : ",(*length) -1);
		scanf("%d",&index);
	}while(index < 0 || index >= *length );
	
	printf("Nhap gia tri muon cap nhat : ");
	scanf("%d",&value);
	
	arr[index] = value ;
	
	printf("CAp nhat thanh cong \n");
	
}

void printArray(int *arr , int length){
	printf("Mang : ");
	for(int i = 0 ; i < length ; i++){
		printf("%d ", arr[i]);
	
	}
	printf("\n");
}

int main() {
	int arr[] = {1,2,3,4,5,6};
	int length = sizeof(arr) / sizeof(arr[0]);
	int choice = 0 ;
	
	do {
		printf("______________________MENU_______________________\n");
		printf("1. Them phan tu tai vi tri bat ky \n");
		printf("2. Xoa phan tu tai vi tri bat ky \n");
		printf("3. CAp nhat phan tu tai vi tri bat ky\n");
		printf("4. In ra mang \n");
		printf("5. Thoat chuong trinh \n");
		
		printf("Moi nhap lua chon : ");
		scanf("%d",&choice);
		
		switch(choice){
			case 1 : {
				addElement(arr,&length);
				break;
			}
			case 2 : {
				deleteElement(arr,&length);
				break;
			}
			case 3 : {
				updateElement(arr,&length);
				break;
			}
			case 4 : {
				printArray(arr,length);
				break;
			} 
			case 5 : {
				printf("Thoat chuong trinh \n");
				break;
			}
			default : {
				printf("Lua chon khong dung !\n");
				break;
			}
		}
	}while(choice != 5);
	
}

