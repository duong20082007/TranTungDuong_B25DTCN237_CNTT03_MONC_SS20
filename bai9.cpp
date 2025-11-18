#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

// Ð?nh nghia kích thu?c
#define MAX_DISHES 100
#define NAME_SIZE 50
#define INITIAL_COUNT 5

// Khai bao cau truc Dish
typedef struct {
    int id;
    char name[NAME_SIZE];
    float price;
} Dish;

// Khai bao cac ham xu ly (Prototypes) - KHÔNG DÙNG CON TR?
void display_menu();
void print_dish_info(Dish d); // Nh?n vào struct (truy?n giá tr?)
void clean_newline(char str[]);
void clear_input_buffer();

void print_menu(const Dish menu[], int size);
int add_dish(Dish menu[], int size); 
void update_dish(Dish menu[], int size);
int delete_dish(Dish menu[], int size); 
void sort_menu(Dish menu[], int size);
void search_menu(Dish menu[], int size);

int compare_price_desc(const void *a, const void *b);
int compare_price_asc(const void *a, const void *b);

int main() {
    Dish menu[MAX_DISHES];
    int current_size = INITIAL_COUNT;
    int choice;
    Dish initial_data[INITIAL_COUNT] = {
        {101, "Pho Bo", 50000.0f},
        {102, "Bun Cha", 45000.0f},
        {103, "Banh My", 25000.0f},
        {104, "Com Ga", 60000.0f},
        {105, "Mien Ga", 55000.0f}
    };
    
    for(int i = 0; i < INITIAL_COUNT; i++) {
        menu[i] = initial_data[i];
    }

    do {
        display_menu();
        if (scanf("%d", &choice) != 1) {
            printf("\nLoi: Vui long nhap so nguyen.\n");
            clear_input_buffer();
            choice = 0;
            continue;
        }

        switch (choice) {
            case 1: print_menu(menu, current_size); break;
            case 2: current_size = add_dish(menu, current_size); break; 
            case 3: update_dish(menu, current_size); break;
            case 4: current_size = delete_dish(menu, current_size); break; 
            case 5: sort_menu(menu, current_size); break;
            case 6: search_menu(menu, current_size); break;
            case 7: printf("\n--- Thoat chuong trinh. Tam biet! ---\n"); break;
            default: printf("\nLua chon khong hop le.\n");
        }
    } while (choice != 7);

    return 0;
}

void display_menu() {
    printf("\n\n============ MENU MON AN ============");
    printf("\n1. In ra gia tri cac phan tu:");
    printf("\n2. Them mot phan tu vao vi tri chi dinh");
    printf("\n3. Sua mot phan tu o vi tri chi dinh");
    printf("\n4. Xoa mot phan tu o vi tri chi dinh");
    printf("\n5. Sap xep cac phan tu");
    printf("\n6. Tim kiem phan tu theo name nhap vao");
    printf("\n7. Thoat");
    printf("\n=====================================\n");
    printf("Chon thao tac (1-7): ");
}
void print_dish_info(Dish d) {
    printf("ID: %d | Name: %s | Price: %.2f VND\n", d.id, d.name, d.price); 
}

void clean_newline(char str[]) {
    if (str[0] == '\0') return;
    str[strcspn(str, "\n")] = '\0';
}

void clear_input_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}
void print_menu(const Dish menu[], int size) {
    if (size == 0) { printf("\n=> Menu rong.\n"); return; }
    printf("\n--- DANH SACH MON AN HIEN TAI (%d mon) ---\n", size);
    for (int i = 0; i < size; i++) {
        printf("%d. ", i + 1);
        print_dish_info(menu[i]); 
    }
}
int add_dish(Dish menu[], int size) {
    if (size >= MAX_DISHES) { printf("Loi: Menu da day.\n"); return size; }
    
    int pos;
    Dish new_dish;

    printf("Nhap vi tri can them (0 den %d): ", size);
    if (scanf("%d", &pos) != 1 || pos < 0 || pos > size) { printf("Loi vi tri.\n"); return size; }
    
    printf("Nhap ID mon moi: "); scanf("%d", &new_dish.id);
    clear_input_buffer(); 
    printf("Nhap Ten mon: "); fgets(new_dish.name, NAME_SIZE, stdin); clean_newline(new_dish.name);
    printf("Nhap Gia: "); scanf("%f", &new_dish.price);
    
    for (int i = size; i > pos; i--) {
        menu[i] = menu[i - 1];
    }
    
    menu[pos] = new_dish;
    printf("Them mon %s thanh cong.\n", new_dish.name);
    return size + 1; 
}
void update_dish(Dish menu[], int size) {
    if (size == 0) { printf("Menu rong.\n"); return; }
    
    int pos;
    printf("Nhap vi tri can sua (0 den %d): ", size - 1);
    if (scanf("%d", &pos) != 1 || pos < 0 || pos >= size) { printf("Loi vi tri.\n"); return; }
    
    printf("\n--- Sua mon: "); print_dish_info(menu[pos]);
    
    printf("Nhap ID moi: "); scanf("%d", &menu[pos].id); 
    clear_input_buffer(); 
    printf("Nhap Ten moi: "); fgets(menu[pos].name, NAME_SIZE, stdin); clean_newline(menu[pos].name);
    printf("Nhap Gia moi: "); scanf("%f", &menu[pos].price);
    
    printf("Sua thong tin mon %s thanh cong.\n", menu[pos].name);
}
int delete_dish(Dish menu[], int size) {
    if (size == 0) { printf("Menu rong.\n"); return 0; }
    
    int pos;
    printf("Nhap vi tri can xoa (0 den %d): ", size - 1);
    if (scanf("%d", &pos) != 1 || pos < 0 || pos >= size) { printf("Loi vi tri.\n"); return size; }

    printf("Xoa mon: %s\n", menu[pos].name);
    for (int i = pos; i < size - 1; i++) {
        menu[i] = menu[i + 1];
    }
    
    printf("Xoa mon thanh cong.\n");
    return size - 1;
}
int compare_price_desc(const void *a, const void *b) {
    const Dish *dishA = (const Dish *)a;
    const Dish *dishB = (const Dish *)b;
    if (dishB->price > dishA->price) return 1;
    if (dishB->price < dishA->price) return -1;
    return 0;
}

int compare_price_asc(const void *a, const void *b) {
    const Dish *dishA = (const Dish *)a;
    const Dish *dishB = (const Dish *)b;
    if (dishA->price > dishB->price) return 1;
    if (dishA->price < dishB->price) return -1;
    return 0;
}

void sort_menu(Dish menu[], int size) {
    if (size <= 1) { printf("Menu khong du de sap xep.\n"); return; }
    
    int sort_type;
    printf("\n--- MENU SAP XEP ---");
    printf("\n1. Giam dan theo Price");
    printf("\n2. Tang dan theo Price");
    printf("\nChon kieu sap xep (1/2): ");
    if (scanf("%d", &sort_type) != 1 || (sort_type != 1 && sort_type != 2)) {
        printf("Loi lua chon.\n"); return;
    }
    if (sort_type == 1) {
        qsort(menu, size, sizeof(Dish), compare_price_desc);
        printf("Sap xep GIAM DAN theo gia thanh cong.\n");
    } else {
        qsort(menu, size, sizeof(Dish), compare_price_asc);
        printf("Sap xep TANG DAN theo gia thanh cong.\n");
    }
}
void search_menu(Dish menu[], int size) {
    if (size == 0) { printf("Menu rong.\n"); return; }

    int search_type;
    char target_name[NAME_SIZE];
    int index = -1;

    clear_input_buffer();
    printf("\nNhap ten mon an can tim: ");
    fgets(target_name, NAME_SIZE, stdin);
    clean_newline(target_name);
    for (int i = 0; i < size; i++) {
        if (strcasecmp(menu[i].name, target_name) == 0) {
            index = i;
            break;
        }
    }
    
    if (index != -1) {
        printf("\nTIM THAY mon an tai vi tri %d (index).\n", index);
        print_dish_info(menu[index]); 
    } else {
        printf("\nKHONG TIM THAY mon an '%s'.\n", target_name);
    }
}
