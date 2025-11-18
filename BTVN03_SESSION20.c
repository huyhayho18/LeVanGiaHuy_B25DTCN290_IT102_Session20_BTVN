#include <stdio.h>
#include <string.h>

struct Student {
	char name[50];
	int age;
	char phoneNumber[10];
};

int main () {
	
	struct Student student[5];
	for (int i = 0; i < 5; i++) {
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
	}
	
	for (int i = 0; i < 5; i++) {
		printf ("Ten sv%d: %s\n",i+1,student[i].name);
		printf ("Tuoi sv%d: %d\n",i+1,student[i].age);
		printf ("SDT sv%d: %s\n",i+1,student[i].phoneNumber);
	}
	
	return 0;
}
