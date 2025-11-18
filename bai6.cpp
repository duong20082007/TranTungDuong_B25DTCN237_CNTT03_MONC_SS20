#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_ARRAY_SIZE 50 
#define INITIAL_COUNT 5
#define NAME_SIZE 50
#define PHONE_SIZE 12

typedef struct {
    int id;
    char name[NAME_SIZE];
    int age;
    char phoneNumber[PHONE_SIZE];
} Student;

void clean_newline_manual(char str[]) {
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }
}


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
    if (current_size >= MAX_ARRAY_SIZE) {
        printf("\nLoi: Mang da day, khong the them sinh vien moi.\n");
        return 1;
    }

    int new_index = current_size;
    printf("\n--- THEM SINH VIEN THU 6 (ID: %d) ---\n", new_index + 1);
    student_list[new_index].id = current_size + 1;
    
    printf("Nhap Ten: ");
    fgets(student_list[new_index].name, NAME_SIZE, stdin);
    clean_newline_manual(student_list[new_index].name);
    
    printf("Nhap Tuoi: ");
    if (scanf("%d", &student_list[new_index].age) != 1) {
        student_list[new_index].age = 0; 
    }
    fflush(stdin);
    printf("Nhap So dien thoai: ");
    fgets(student_list[new_index].phoneNumber, PHONE_SIZE, stdin);
    clean_newline_manual(student_list[new_index].phoneNumber);

    current_size++; 
    
    printf("\n\n=============== DANH SACH SINH VIEN SAU KHI THEM ===============\n");
    for (int i = 0; i < current_size; i++) {
        printf("[ID:%d] Ten: %-20s Tuoi: %-3d SDT: %s\n", 
               student_list[i].id, 
               student_list[i].name, 
               student_list[i].age, 
               student_list[i].phoneNumber);
    }

    return 0;
}
