#include<stdio.h>
#include<string.h>

void showmenu(){
    printf("\n----------MENU----------\n");
    printf("1. Them lien he moi\n");
    printf("2. Hien thi tat ca lien he\n");
    printf("3. Tim kiem theo ten\n");
    printf("4. Xoa lien he theo ten\n");
    printf("5. Thoat chuong trinh\n");
}

struct contact{
    char name[50];
    char email[50];
    char phonenumber[15];
};

int main(){
    struct contact list[100];  
    int size;                
    int choice;
    int i;

    printf("\nNhap so nguoi ban muon them vao luc dau: ");
    scanf("%d", &size);
    getchar();

    // base lien he
    for (i = 0; i < size; i++){
        printf("\nNhap TEN nguoi thu %d: ", i + 1);
        fgets(list[i].name, 50, stdin);
        list[i].name[strcspn(list[i].name, "\n")] = '\0';

        printf("Nhap EMAIL nguoi thu %d: ", i + 1);
        fgets(list[i].email, 50, stdin);
        list[i].email[strcspn(list[i].email, "\n")] = '\0';

        printf("Nhap SDT nguoi thu %d: ", i + 1);
        fgets(list[i].phonenumber, 15, stdin);
        list[i].phonenumber[strcspn(list[i].phonenumber, "\n")] = '\0';
    }

    do {
        showmenu();
        printf("\nNhap lua chon: ");
        scanf("%d", &choice);
        getchar();

        switch(choice){

            case 1: {
                // them lien he , bat dau tu size 
                printf("\n=== THEM LIEN HE MOI ===\n");

                printf("Nhap TEN: ");
                fgets(list[size].name, 50, stdin);
                list[size].name[strcspn(list[size].name, "\n")] = '\0';
                     
                printf("Nhap EMAIL: ");
                fgets(list[size].email, 50, stdin);
                list[size].email[strcspn(list[size].email, "\n")] = '\0';
                
                printf("Nhap SDT: ");
                fgets(list[size].phonenumber, 15, stdin);
                list[size].phonenumber[strcspn(list[size].phonenumber, "\n")] = '\0';
                     
                size++;  
                printf("Da them thanh cong! Tong so lien he: %d\n", size);
                break;
            }

            case 2: {
                printf("\n=== DANH SACH LIEN HE ===\n");
                for (i = 0; i < size; i++){
                    printf("\n--- Lien he %d ---\n", i + 1);
                    printf("Ten: %s\n", list[i].name);
                    printf("Email: %s\n", list[i].email);
                    printf("SDT: %s\n", list[i].phonenumber);
                }
                break;
            }

            case 3: {
                char targetname[50];
                int flagger = 0;

                printf("Nhap TEN lien he ban muon tim: ");
                fgets(targetname, 50, stdin);
                targetname[strcspn(targetname, "\n")] = '\0';

                printf("\n\n-----------KET QUA-----------------\n");
                
                for (i = 0; i < size; i++){
                    if (strcmp(list[i].name, targetname) == 0){
                        printf("\n--- Lien he thu %d ---\n", i + 1);
                        printf("Ten: %s\n", list[i].name);
                        printf("Email: %s\n", list[i].email);
                        printf("SDT: %s\n", list[i].phonenumber);
                        flagger = 1;
                        break;
                    }
                }
                if (!flagger) {
                    printf("\nKhong tim thay!\n");
                }
                break;
            }

            case 4: {
                char key[50];
                int found = 0;

                printf("\nNhap TEN lien he ban muon xoa: ");
                fgets(key, 50, stdin);
                key[strcspn(key, "\n")] = '\0';

                for (i = 0; i < size; i++){
                    if (strcmp(list[i].name, key) == 0){

                        // don phan tu
                        for (int j = i; j < size - 1; j++){
                            list[j] = list[j + 1];
                        }

                        size--;
                        found = 1;
                        printf("Da xoa lien he co ten '%s'\n", key);
                        break;
                    }
                }

                if (!found){
                    printf("Khong tim thay lien he ten '%s'\n", key);
                }

                break;
            }

        }

    } while(choice != 5);

    return 0;
}
