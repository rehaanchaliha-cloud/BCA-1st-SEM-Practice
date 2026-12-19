#include<stdio.h>
#include<conio.h>
struct student{
int Roll_no;
char name[50];
char gender[10];
};
void main(){
struct student s1;
clrscr();
printf("enter Roll_no:");
scanf("%d",&s1.Roll_no);
printf("enter the name:");
scanf("%s",s1.name);
printf("enter gender:");
scanf("%s",s1.gender);
printf("\n---studet details---\n");
printf("Roll_no:%d",s1.Roll_no);
printf("name:%s",s1.name);
printf("gender:%s",s1.gender);
getch();
}