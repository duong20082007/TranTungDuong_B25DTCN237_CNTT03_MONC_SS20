#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct {
	char name[50];
	int age;
	char phoneNumber[12];
} Student;
int main(){
	Student std1 = {
	"Nguyen Van A",
	21,
	"0987654321"
	};
	
	printf ("Thong tin sinh vien ");
	printf("Ten sinh vien: %s\n",std1.name);
	printf("Tuoi sinh vien: %d\n",std1.age);
	printf("So dien thoai sinh vien: %s\n",std1.phoneNumber);
	
	return 0;
}

