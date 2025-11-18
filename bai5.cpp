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

void clean_newline(char str[]);
void clear_input_buffer();
void display_all_students(Student arr[], int size);
void edit_student_info(Student arr[], int size);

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
    
    printf("--- TRANG THAI BAN DAU ---\n");
    display_all_students(student_list, current_size);
    edit_student_info(student_list, current_size);

    printf("\n--- DANH SACH SAU KHI CHINH SUA ---\n");
    display_all_students(student_list, current_size);

    return 0;
}

void clean_newline(char str[]) {
    if (str[0] == '\0') return; 
    str[strcspn(str, "\n")] = '\0';
}

void clear_input_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void edit_student_info(Student arr[], int size) {
    int target_id;
    int found_index = -1;
    
    printf("\n================ SUA THONG TIN SINH VIEN ================\n");
    printf("Nhap ID sinh vien can tim kiem: ");
    
    if (scanf("%d", &target_id) != 1) {
        printf("Loi nhap lieu ID.\n");
        return;
    }

    for (int i = 0; i < size; i++) {
        if (arr[i].id == target_id) {
            found_index = i;
            break;
        }
    }
    
    if (found_index == -1) {
        printf("=> KHONG TIM THAY sinh vien voi ID %d.\n", target_id);
        return;
    }

    printf("\n=> Da tim thay sinh vien: %s (ID: %d). Bat dau chinh sua:\n", arr[found_index].name, target_id);
    
    char new_name[NAME_SIZE];
    int new_age;
    
    printf("Nhap Ten moi: ");
    clear_input_buffer(); 
    fgets(new_name, NAME_SIZE, stdin);
    clean_newline(new_name);
    
    printf("Nhap Tuoi moi: ");
    if (scanf("%d", &new_age) != 1 || new_age < 0) {
        printf("Loi nhap lieu Tuoi. Giu lai tuoi cu.\n");
        new_age = arr[found_index].age; 
    }
    
    strcpy(arr[found_index].name, new_name);
    arr[found_index].age = new_age;
    
    printf("\n=> CHINH SUA THONG TIN THANH CONG! (ID %d)\n", target_id);
}

void display_all_students(Student arr[], int size) {
    printf("\n--- Danh sach sinh vien hien tai ---\n");
    if (size == 0) {
        printf("Danh sach rong.\n");
        return;
    }
    
    for (int i = 0; i < size; i++) {
        printf("[ID:%d] Ten: %-20s Tuoi: %-3d SDT: %s\n", 
               arr[i].id, arr[i].name, arr[i].age, arr[i].phoneNumber);
    }
}
