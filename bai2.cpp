#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
	char name[50];
	int age;
	char phoneNumber[12];
} Student;

void newline(char str[]) {
	str[strcspn(str, "\n")] = '\0';
}

int main() {
	Student std1;

	printf("Nhap ten: ");
	fgets(std1.name, 50, stdin); 
	newline(std1.name); 

	printf("Nhap tuoi: ");
	scanf("%d", &std1.age);

	fflush(stdin);
	printf("Nhap so dien thoai: ");
	fgets(std1.phoneNumber, 12, stdin); 
	newline(std1.phoneNumber); 
	
	printf("\nThong tin sinh vien ");
	printf("\nTen sv: %s\n", std1.name);
	printf("Tuoi sv: %d\n", std1.age);
	printf("So dien thoai sv: %s\n", std1.phoneNumber);
    
	return 0;
}
