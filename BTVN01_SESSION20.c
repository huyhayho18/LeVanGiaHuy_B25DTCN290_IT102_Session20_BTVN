#include <stdio.h>

struct Student {
	char name[50];
	int age;
	char phoneNumber[10];
};

int main () {
	
	struct Student student = {
		"Le Van Gia Huy" , 18, "0987654321"
	};
	
	printf ("Ten: %s\n",student.name);
	printf ("Tuoi: %d\n",student.age);
	printf ("SDT: %s\n",student.phoneNumber);
	
	return 0;
}
