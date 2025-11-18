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
	
	int i,n;
	printf ("Nhap id cua sv can tim: ");
	scanf ("%d",&n);
	getchar();
	for (i = n;i < 5; i++) {
		if (i > 5) {
			printf ("Khong tim thay sv");
			return 0;
		} else {
			printf ("Nhap ten cua sv%d: ",i);
			fgets (student[i-1].name, sizeof(student[i-1].name),stdin);
			student[i-1].name[strcspn(student[i-1].name,"\n")] = 0;
			printf ("Nhap tuoi cua sv%d: ",i);
			scanf ("%d",&student[i-1].age);
			getchar();
			break;
		}
	}
	for (i = 0; i < 5; i++) {
		printf ("ID cua sv%d = %d\n",i+1,i+1);
		printf ("Ten sv%d: %s\n",i+1,student[i].name);
		printf ("Tuoi sv%d: %d\n",i+1,student[i].age);
		printf ("SDT sv%d: %s\n",i+1,student[i].phoneNumber);
	}
	
	return 0;
}
