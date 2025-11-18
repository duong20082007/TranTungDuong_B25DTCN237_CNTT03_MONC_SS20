#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_ARRAY_SIZE 50 
#define INITIAL_COUNT 5 
#define NAME_SIZE 50
#define PHONE_SIZE 15

typedef struct {
    int id;
    char name[NAME_SIZE];
    int age;
    char phoneNumber[PHONE_SIZE];
} Student;

int main() {
    Student student_list[MAX_ARRAY_SIZE]; 
    int current_size = INITIAL_COUNT; 
    
    Student initial_data[INITIAL_COUNT] = {
        {1, "Nguyen Van A", 20, "0901234567"},
        {2, "Tran Thi B", 21, "0912345678"},
        {3, "Le Van C", 19, "0923456789"},
        {4, "Pham Thi D", 22, "0934567890"},
        {5, "Hoang Van E", 20, "0945678901"}
    };
    
    for(int i = 0; i < INITIAL_COUNT; i++) {
        student_list[i] = initial_data[i];
    }
    
    int insert_pos;
    Student new_student;
    
    printf("\n--- CHUC NANG CHEN SINH VIEN ---\n");
    
    if (current_size >= MAX_ARRAY_SIZE) {
        printf("Loi: Mang da day, khong the chen.\n");
        return 1;
    }
    printf("Nhap vi tri can chen (0 den %d): ", current_size);
    if (scanf("%d", &insert_pos) != 1) {
        printf("Loi nhap lieu.\n"); return 1;
    }
    if (insert_pos < 0 || insert_pos > current_size) {
        printf("Loi: Vi tri khong hop le.\n"); return 1;
    }
    
    new_student.id = student_list[current_size - 1].id + 1;
    printf("\nNhap thong tin SV moi (ID: %d):\n", new_student.id);
    fflush(stdin);
    printf("Nhap Ten: ");
    fgets(new_student.name, NAME_SIZE, stdin);
    
    printf("Nhap Tuoi: ");
    if (scanf("%d", &new_student.age) != 1) { new_student.age = 0; }
    fflush(stdin);
    printf("Nhap So dien thoai: ");
    fgets(new_student.phoneNumber, PHONE_SIZE, stdin);
    
    for (int i = current_size; i > insert_pos; i--) {
        student_list[i] = student_list[i - 1];
    }
    
    student_list[insert_pos] = new_student;
    current_size++; 
    
    printf("\nCHEN SINH VIEN THANH CONG! Tai vi tri %d.\n", insert_pos);

    printf("\n--- DANH SACH SAU KHI CHEN ---\n");
    for (int i = 0; i < current_size; i++) {
        printf("[ID:%d] Ten: %-20s Tuoi: %-3d SDT: %s\n", 
               student_list[i].id, 
               student_list[i].name, 
               student_list[i].age, 
               student_list[i].phoneNumber);
    }

    return 0;
}
