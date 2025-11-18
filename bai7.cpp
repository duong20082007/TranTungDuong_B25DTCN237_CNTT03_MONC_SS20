#include <stdio.h>
#include <stdlib.h>
#include <string.h>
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
    int target_id;
    int found_index = -1;
    
    printf("--- CHUC NANG XOA SINH VIEN ---\n");
    printf("Nhap ID sinh vien can xoa: ");
    
    if (scanf("%d", &target_id) != 1) {
        printf("Loi nhap lieu ID.\n");
        return 1;
    }
    for (int i = 0; i < current_size; i++) {
        if (student_list[i].id == target_id) {
            found_index = i; 
            break;
        }
    }
    if (found_index == -1) {
        printf("KHONG TIM THAY sinh vien voi ID %d. Khong the xoa.\n", target_id);
    } else {
        printf("Da tim thay sinh vien %s (ID: %d). Tien hanh xoa.\n", student_list[found_index].name, target_id);
        
        for (int i = found_index; i < current_size - 1; i++) {
            student_list[i] = student_list[i + 1]; 
        }
        
        current_size--; 
        
        printf("XOA THANH CONG! Kich thuoc moi: %d\n", current_size);
    }
    printf("\n--- DANH SACH SINH VIEN SAU KHI XOA ---\n");
    if (current_size == 0) {
        printf("Danh sach hien tai rong.\n");
    }
    
    for (int i = 0; i < current_size; i++) {
        printf("[ID:%d] Ten: %-20s Tuoi: %-3d SDT: %s\n", 
               student_list[i].id, 
               student_list[i].name, 
               student_list[i].age, 
               student_list[i].phoneNumber);
    }

    return 0;
}
