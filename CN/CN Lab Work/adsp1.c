#include<stdio.h>
struct student
{
	char name[20];
	char address[50];
	int yob,mob,dob,ad;
	
	struct marks
	{
		int itm,mdm,etm;	
	}m;
};
void print_data(struct student s)
{
    printf("Name is %c\n",s.name);
    printf("Address is %c\n",s.address);
	printf("Year of birth is %d\n",s.yob);
	printf("Month of birth is %d\n",s.mob);
	printf("Day of birth is %d\n",s.dob);
	printf("Addmission date is %d\n",s.ad);
	printf("Internal marks is %d\n",s.m.itm);
	printf("Mid marks is %d\n",s.m.mdm);
	printf("External marks is %d\n",s.m.etm);

}
int main()
{
	 struct student s[10];
	int i;

	for (i=0;i<10;i++)
	{
		printf("##########Insert Details##############\n");
			printf("Enter name\n");
			scanf("%s",&s[i].name);
			printf("Enter Address\n");
			scanf("%s",&s[i].address);
			printf("Enter Year of birth\n");
			scanf("%d",&s[i].yob);
			printf("Enter Month of birth\n");
			scanf("%d",&s[i].mob);
			printf("Enter Day of birth\n");
			scanf("%d",&s[i].dob);
			printf("Enter Addmission date\n");
			scanf("%d",&s[i].ad);
			printf("Enter Internal marks\n");
			scanf("%d",&s[i].m.itm);
			printf("Enter Mid marks\n");
			scanf("%d",&s[i].m.mdm);
			printf("Enter External marks\n");
			scanf("%d",&s[i].m.etm);

	}
	
	for (i=0;i<10;i++)
	{
		printf("##########Displaying Details##########\n");
		print_data(s[i]);
	}

	return 0;

}





















