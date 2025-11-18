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
		{2, "Le Van Gia Huy" , 18, "0987654321"},
		{3, "Le Van Gia Huy" , 18, "0987654321"},
		{4, "Le Van Gia Huy" , 18, "0987654321"},
		{5, "Le Van Gia Huy" , 18, "0987654321"}
	};
	printf ("Nhap thong tin cua sv can them\n");
	for (int i = 5; i < 6; i++) {
		printf ("Nhap ten cua sv%d: ",i+1);
		fgets (student[i].name, sizeof(student[i].name),stdin);
		student[i].name[strcspn(student[i].name,"\n")] = 0;
		printf ("Nhap tuoi cua sv%d: ",i+1);
		scanf ("%d",&student[i].age);
		fflush (stdin);
		printf ("Nhap sdt cua sv%d: ",i+1);
		fgets (student[i].phoneNumber, sizeof(student[i].phoneNumber),stdin);
		student[i].phoneNumber[strcspn(student[i].phoneNumber,"\n")] = 0;
		fflush (stdin);
		break;
	}
	for (int i = 0; i < 6; i++) {
		printf ("ID cua sv%d = %d\n",i+1,i+1);
		printf ("Ten sv%d: %s\n",i+1,student[i].name);
		printf ("Tuoi sv%d: %d\n",i+1,student[i].age);
		printf ("SDT sv%d: %s\n",i+1,student[i].phoneNumber);
	}
	
	return 0;
}
