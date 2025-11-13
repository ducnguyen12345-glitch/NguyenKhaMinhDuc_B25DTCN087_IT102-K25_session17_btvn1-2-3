#include <stdio.h>
#include <string.h>
#define MAX 200

void inputString(char str[]) {
	printf("Nhap chuoi: ");
	fgets(str, MAX, stdin);
	str[strcspn(str,"\n")] = '\0';
}

int converseToUpper(char str[]) {
	for(int i=0; i<strlen(str); i++) {
		if(str[i] >= 'a' && str[i] <= 'z'){
			str[i]-=32;
		}
	}
}
	
void converseToLower(char str[]) {
    for (int i = 0; i < strlen(str); i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] += 32;
        }
    }
}		
int main() {
    char str[MAX];
    int choice;

    printf("===== CHUONG TRINH CHUYEN DOI CHUOI =====\n");
    printf("1. Chuyen chuoi thanh CHU HOA\n");
    printf("2. Chuyen chuoi thanh chu thuong\n");
    printf("Moi ban chon (1 hoac 2): ");
    scanf("%d", &choice);
    getchar(); 

    inputString(str);

    printf("\nChuoi ban dau: %s\n", str);

    if (choice == 1) {
        converseToUpper(str);
        printf("Chuoi sau khi chuyen thanh CHU HOA: %s\n", str);
    } else if (choice == 2) {
        converseToLower(str);
        printf("Chuoi sau khi chuyen thanh chu thuong: %s\n", str);
    } else {
        printf("Lua chon khong hop le!\n");
    }

    return 0;
}
