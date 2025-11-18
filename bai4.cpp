#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct {
	int id=0;
	char name[50];
	char phoneNumber[12];
	int age;
}Student;

int main(){
	Student std;
	for(int i=0;i<5;i++){
		std.id = i+1;
		printf("SInh vien %d (ID: %d) \n",i+1,std.id);
		
		printf("Nhap ten: ");
		fgets(std.name,50,stdin);
		
		printf("Nhap tuoi: ");
		scanf("%d",&std.age);
		fflush(stdin);
		printf("Nhap so dien thoai: ");
		fgets(std.phoneNumber,12,stdin);
	}
	for(int i=0;i<5;i++){
		printf("\n=========Danh sach da nhap=========\n");
		printf("\n---Sinh vien ID: %d---\n",std.id);
		printf("Ten sv: %s\n",std.name);
		printf("Tuoi sv: %d\n",std.age);
		printf("So dien thoai sinh vien: %s\n",std.phoneNumber);
	}
	return 0;
}

