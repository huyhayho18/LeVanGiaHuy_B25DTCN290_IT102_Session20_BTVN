#include <stdio.h>
#include <string.h>

struct Dish {
    int id;
    char name[50];
    float price;
};

void printMenu(struct Dish menu[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d. ID: %d | Name: %s | Price: %.2f\n",
               i + 1, menu[i].id, menu[i].name, menu[i].price);
    }
}

int main() {
    struct Dish menu[100] = {
        {1, "Fried Rice", 35000},
        {2, "Noodle Soup", 30000},
        {3, "Grilled Chicken", 50000},
        {4, "Beef Steak", 120000},
        {5, "Milk Tea", 25000}
    };

    int size = 5;
    int choice, pos, found = 0;
    char opt;
    char keyword[50];
    int l = 0, r = size - 1;

    while (1) {

        printf("+---------------MENU---------------+\n");
        printf("|1. In danh sach mon an            |\n");
        printf("|2. Them mon an tai vi tri         |\n");
        printf("|3. Sua mon an tai vi tri          |\n");
        printf("|4. Xoa mon an tai vi tri          |\n");
        printf("|5. Sap xep theo price             |\n");
        printf("|6. Tim mon theo name              |\n");
        printf("|7. Thoat                          |\n");
        printf("+----------------------------------+\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {

        case 1:
            printMenu(menu, size);
            break;
        case 2:
            printf("Nhap vi tri them (1 -> %d): ", size + 1);
            scanf("%d", &pos);
            getchar();
            if (pos < 1 || pos > size + 1) {
                printf("Vi tri khong hop le!\n");
                break;
            }
            for (int i = size; i >= pos; i--) {
                menu[i] = menu[i - 1];
            }
            printf("Nhap id: ");
            scanf("%d", &menu[pos - 1].id);
            getchar();
            printf("Nhap ten mon: ");
            fgets(menu[pos - 1].name, 50, stdin);
            menu[pos - 1].name[strcspn(menu[pos - 1].name, "\n")] = '\0';
            printf("Nhap gia: ");
            scanf("%f", &menu[pos - 1].price);
            size++;
            break;
        case 3:
            printf("Nhap vi tri can sua (1 -> %d): ", size);
            scanf("%d", &pos);
            getchar();
            if (pos < 1 || pos > size) {
                printf("Vi tri khong hop le!\n");
                break;
            }
            printf("Nhap id moi: ");
            scanf("%d", &menu[pos - 1].id);
            getchar();
            printf("Nhap ten moi: ");
            fgets(menu[pos - 1].name, 50, stdin);
            menu[pos - 1].name[strcspn(menu[pos - 1].name, "\n")] = '\0';
            printf("Nhap gia moi: ");
            scanf("%f", &menu[pos - 1].price);
            break;
        case 4:
            printf("Nhap vi tri can xoa (1 -> %d): ", size);
            scanf("%d", &pos);
            if (pos < 1 || pos > size) {
                printf("Vi tri khong hop le!\n");
                break;
            }
            for (int i = pos - 1; i < size - 1; i++) {
                menu[i] = menu[i + 1];
            }
            size--;
            break;
        case 5:
		    printf("a. Sap xep giam dan theo price\n");
		    printf("b. Sap xep tang dan theo price\n");
		    printf("Nhap lua chon: ");
		    scanf(" %c", &opt);
		    switch (opt) {
		        case 'a':
		            for (int i = 0; i < size - 1; i++) {
		                for (int j = i + 1; j < size; j++) {
		                    if (menu[i].price < menu[j].price) {
		                        struct Dish temp = menu[i];
		                        menu[i] = menu[j];
		                        menu[j] = temp;
		                    }
		                }
		            }
		            printf("Da sap xep giam dan theo price.\n");
		            break;
		        case 'b':
		            for (int i = 0; i < size - 1; i++) {
		                for (int j = i + 1; j < size; j++) {
		                    if (menu[i].price > menu[j].price) {
		                        struct Dish temp = menu[i];
		                        menu[i] = menu[j];
		                        menu[j] = temp;
		                    }
		                }
		            }
		            printf("Da sap xep tang dan theo price.\n");
		            break;
		        }
        case 6:
		    printf("Nhap ten mon can tim: ");
		    getchar();
		    fgets(keyword, 50, stdin);
		    keyword[strcspn(keyword, "\n")] = '\0';
		    printf("a. Tim kiem tuyen tinh\n");
		    printf("b. Tim kiem nhi phan\n");
		    printf("Nhap lua chon: ");
		    scanf(" %c", &opt);
		    switch (opt) {
		        case 'a':
		            for (int i = 0; i < size; i++) {
		                if (strcmp(menu[i].name, keyword) == 0) {
		                    printf("Tim thay tai vi tri %d: ID = %d | Name = %s | Price = %.2f\n",
		                           i + 1, menu[i].id, menu[i].name, menu[i].price);
		                    found = 1;
		                }
		            }
		            if (!found) {
					printf("Khong tim thay!\n");
		            break;
		        	}
		        case 'b':
		            while (l <= r) {
		                int mid = (l + r) / 2;
		                int cmp = strcmp(menu[mid].name, keyword);
		                if (cmp == 0) {
		                    printf("Tim thay tai vi tri %d: ID = %d | Name = %s | Price = %.2f\n",
		                           mid + 1, menu[mid].id, menu[mid].name, menu[mid].price);
		                    found = 1;
		                    break;
		                } else if (cmp < 0) {
		                    l = mid + 1;
		                } else {
		                    r = mid - 1;
		                }
		            }
		            if (!found) {
						printf("Khong tim thay!\n");
			            break;
		        	}
		}
        case 7:
            return 0;
        default:
            printf("Lua chon khong hop le!\n");
    	}
    }

    return 0;
}

