#include <stdio.h>
#include <string.h>

struct Student {
	int id;
	char name[50];
	int age;
	char phoneNumber[11];
};

int main () {
	
	struct Student student[50] = {
		{1, "Le Van Gia Huy" , 18, "0987654321"},
		{2, "Le Van Gia Huy" , 19, "0987654321"},
		{3, "Le Van Gia Huy" , 20, "0987654321"},
		{4, "Le Van Gia Huy" , 21, "0987654321"},
		{5, "Le Van Gia Huy" , 22, "0987654321"}
	};
	int posid, size = 5;
	printf ("Nhap vi tri can chen thong tin sv: ");
	scanf ("%d",&posid);
	getchar();
	struct Student newStudent;
    printf("Nhap ten: ");
    fgets(newStudent.name, sizeof(newStudent.name), stdin);
    newStudent.name[strcspn(newStudent.name, "\n")] = '\0';
    printf("Nhap tuoi: ");
    scanf("%d", &newStudent.age);
    getchar();
    printf("Nhap so dien thoai: ");
    fgets(newStudent.phoneNumber, sizeof(newStudent.phoneNumber), stdin);
	for (int i = size; i >= posid; i--) {
		student[i].id = student[i - 1].id;
        strcpy(student[i].name, student[i - 1].name);
        student[i].age = student[i - 1].age;
        strcpy(student[i].phoneNumber, student[i - 1].phoneNumber);
	}
	size++;
	student[posid - 1] = newStudent;
	for (int i = 0; i < size; i++) {
		printf ("ID cua sv%d = %d\n",i+1,student[i].id);
		printf ("Ten sv%d: %s\n",i+1,student[i].name);
		printf ("Tuoi sv%d: %d\n",i+1,student[i].age);
		printf ("SDT sv%d: %s\n",i+1,student[i].phoneNumber);
	}
		
	return 0;
}
