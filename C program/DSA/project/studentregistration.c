#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct student{
    int roll;
char name[50];
float marks;
};
// fuction prototypes
void addstudent(struct student *s,int *count);
void displaystudent(struct *s,int count);
void searchstudent(struct Student *s,int count);
void savetofile(struct Student *s,int *count);
void loadfromthefile(struct Student *s,int *count);

int main()
struct Student students [100];
int count =0;
int choice;
loadfromfile(students,&count);

while(1){
    printf("\n==== STUDENT RECORDS SYSTEM ====\n");
    printf("1. add student\n");
     printf("2. displat all  student\n");
      printf("3. search student roll no\n");
      printf("4.save records to file\n");
      printf("5.exit\n");
       printf("enter your choice:");
       scanf("%d",&choice);
       getchar();
       switch (choice)
       csae 1:


}

