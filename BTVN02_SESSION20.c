#include <stdio.h>
#include <string.h>

struct Student {
	char name[50];
	int age;
	char phoneNumber[10];
};

int main () {
	
	struct Student student;
	printf ("Nhap ten cua ban: ");
	fgets (student.name, sizeof(student.name),stdin);
	student.name[strcspn(student.name,"\n")] = 0;
	printf ("Nhap tuoi cua ban: ");
	scanf ("%d",&student.age);
	fflush (stdin);
	printf ("Nhap sdt cua ban: ");
	fgets (student.phoneNumber, sizeof(student.phoneNumber),stdin);
	student.phoneNumber[strcspn(student.phoneNumber,"\n")] = 0;
	
	printf ("Ten: %s\n",student.name);
	printf ("Tuoi: %d\n",student.age);
	printf ("SDT: %s\n",student.phoneNumber);
	
	return 0;
}
