  #include<conio.h>
  #include<stdio.h>
  void main(){
  char op;
  float num1,num2;
  clrscr();
  printf("enter the operators(+,-,*,/):");
  scanf("%c",&op);
  printf("enter the numbers :");
  scanf("%f%f", &num1,&num2);
  switch(op)
  {
  case'+':printf("result = %2f",num1+num2);
  break;
  case'-':printf("result = %2f",num1-num2);
  break;
  case'*':printf("result = %2f",num1*num2);
  break;
  case'/':
  if(num2 !=0)
  {
  printf("result = %2f",num1/num2);
  }
  else
  {
  printf("ERROR!cannot be divisible by 0");
  }
  break;
  default:printf("invalid operator");
  }
  getch();
  }
