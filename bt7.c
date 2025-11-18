#include<stdio.h>

void inputArray(int *arr, int *size){
	int i;
	printf("Moi ban nhap vao phan tu cua mang: ");
	scanf("%d", size);
	for(i = 0 ; i < *size ;i++){
		printf("Nhap arr [%d] = ", i);
		scanf("%d", &arr[i]);
	}
}

void outputArray(int *arr, int *size){
	int i;
	printf("Mang co cac phan tu la: ");
	for(i = 0 ; i < *size ; i++){
		printf("%d ", *(arr+i));
	}
}

int calculateSum(int *arr, int *size){
	int i, sum = 0;
	for(i = 0 ; i < size; i++){
		sum += *(arr + i);	
	}
	return sum;
}

int numberMax(int *arr, int *length){
	int i, max = 0;
	for(i = 0; i < length ; i++){
		if(max < *(arr + i)){
			max = *(arr + i);
		}
	}
	return max;
}
int main(){
	int n, choice = 0;
	int arr[100];
	do{
		printf("\n----------------MENU------------------\n");
		printf("1. Nhap vao so phan tu va tung phan tu\n");
		printf("2. Hien thi cac phan tu trong mang\n");
		printf("3. Tinh do dai mang\n");
		printf("4. Tinh tong cac phan tu trong mang\n");
		printf("5. Hien thi phan tu lon nhat\n");
		printf("6. Thoat\n");
		printf("Moi ban chon cac lua chon tu 1 - 6: ");
		scanf("%d", &choice);
		switch(choice){
			case 1: inputArray(arr, &n);
				break;
			case 2: outputArray(arr, &n);
				break;
			case 3:
				printf("Do dai cua mang la: %d\n", n);
				break;
			case 4:
				printf("Tong cac phan tu trong mang la: %d", calculateSum(arr, n));
				break;
			case 5:
				printf("Phan tu lon nhat trong mang la: %d", numberMax(arr, n));
				break;
			case 6:
				printf("Tam biet!!!");
				break;
			default:
				printf("Lua chon khong hop le");
		}
	}while(choice != 6);
	return 0;
}
