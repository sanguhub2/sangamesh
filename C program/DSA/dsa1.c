// #include<stdio.h>

// struct Address{
//     char city[20];
//     int pincode;
// };
// struct student{
//     char name[30];
//     int roll_no;
//     struct Address addr;//nested structure
// };
// int main(){
// struct student s1 ={"RAHUL",101,{"bangalore",560001}};
// printf("%s-%d-%s-%d",s1. name,s1.roll_no,s1.addr.city,s1.addr.pincode); 
// }


//2. Queue using Fixed Array
//Example App: YouTube — Video watch queue
// → Videos added in order; played in same order (FIFO).

#include <stdio.h>
#define SIZE 5
int q[SIZE],f=-1,r=-1;
void en(int v){ if(r<SIZE-1){ if(f==-1)f=0; q[++r]=v; } }
int de(){ return (f==-1||f>r)?-1:q[f++]; }
int main(){
    en(101); en(102); en(103);
    printf("Now playing video ID: %d\n", de());
}