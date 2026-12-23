#include<stdio.h>
void add(int a,int b){
printf("result= %d\n",a+b);}
void sub(int a,int b){
printf("result= %d\n",a-b);}
void mul(int a,int b){
printf("result= %d\n",a*b);}
void division(int a,int b){
if (b==0){
printf("error: cannot divide by zero\n");}
else{
printf("result= %d\n",a/b);}}
void power(int a,int b){
int digit=1,i;
for(i=1;i<=b;i++){
digit=digit*a;}
printf("result= %d\n",digit);}
int main(){
printf("____smart calculator____\n");
int a,b,choice;
do{
printf("choose your opperation\n");
printf("1 add/2 sub/3 mul/4 div/5 power\n");
printf("enter 1/2/3/4 accordingly\n");
if(choice>=1&&choice<=5){
scanf("%d",&choice);
printf("enter two numbers= ");
scanf("%d%d",&a,&b);}
switch(choice){
case 1:
add(a,b);
break;
case 2:
sub(a,b);
break;
case 3:
mul(a,b);
break;
case 4:
division(a,b);
break;
case 5:
power(a,b);
break;
default:
printf("invalid choice\n");}}
while(1);
return 0;}
