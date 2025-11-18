#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct {
	char name[50];
	int age;
	char phoneNumber[12];
}Student;

void newline(char str[]){
	str[strcspn(str, "\n")] = '\0';
}

int main(){
	Student stdList[5],std;
	for(int i=0;i<5;i++){
		printf("Sinh vien %d/%d", i+1, 5);
		printf("Nhap ten: ");
		fgets(std.name,50,stdin);
		
		printf("Nhap tuoi: ");
		scanf("%d",&std.age);
		fflush(stdin);
		printf("Nhap so dien thoai: ");
		fgets(std.phoneNumber,12,stdin);
		
	}
	
	printf("\n=====Danh sach sinh vien da nhap====\n");
	for(int i=0;i<5;i++){
		printf("Sinh vien %d \n");
		printf("Ten sinh vien: %s\n",std.name);
		printf("Tuoi sinh vien: %d\n",std.age);
		printf("So dien thoai sinh vien: %s\n",std.phoneNumber);
	}	
	return 0;
}

