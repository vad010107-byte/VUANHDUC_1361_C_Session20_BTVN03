#include <stdio.h>
#include <string.h>

#define MAX_NAME_LEN 100
#define MAX_PHONE_LEN 20
#define STUDENT_COUNT 5

typedef struct {
    char name[MAX_NAME_LEN];
    int age;
    char phoneNumber[MAX_PHONE_LEN];
} Student;

// Helper to remove trailing newline from fgets
void chomp(char *s) {
    size_t len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') {
        s[len - 1] = '\0';
    }
}

int main(void) {
    Student students[STUDENT_COUNT];

    printf("Nhap thong tin %d sinh vien\n", STUDENT_COUNT);

    for (int i = 0; i < STUDENT_COUNT; ++i) {
        printf("\n-- Sinh vien thu %d --\n", i + 1);

        // Clear stdin buffer before fgets when switching from scanf
        // Prompt and read name
        printf("Nhap ten: ");
        if (fgets(students[i].name, sizeof(students[i].name), stdin) == NULL) {
            // If input fails, set empty string
            students[i].name[0] = '\0';
        } else {
            chomp(students[i].name);
        }

        // Prompt and read age (integer)
        printf("Nhap tuoi: ");
        while (scanf("%d", &students[i].age) != 1) {
            // Invalid input, clear and ask again
            int c;
            while ((c = getchar()) != '\n' && c != EOF) {}
            printf("Gia tri khong hop le. Vui long nhap so nguyen cho tuoi: ");
        }
        // Consume the remainder of the line after scanf
        int c;
        
        while ((c = getchar()) != '\n' && c != EOF) {}

        // Prompt and read phone number
        
        printf("Nhap so dien thoai: ");
        
        if (fgets(students[i].phoneNumber, sizeof(students[i].phoneNumber), stdin) == NULL) {
            
            students[i].phoneNumber[0] = '\0';
            
        } else {
            chomp(students[i].phoneNumber);
        }
    }

    
        printf("\n===== Thong tin sinh vien =====\n");
    
    
    for (int i = 0; i < STUDENT_COUNT; ++i) {
        
        
        printf("Sinh vien %d:\n", i + 1);
        printf("  Ten: %s\n", students[i].name);
        printf("  Tuoi: %d\n", students[i].age);
        printf("  So dien thoai: %s\n", students[i].phoneNumber);
    }

    return 0;
}
