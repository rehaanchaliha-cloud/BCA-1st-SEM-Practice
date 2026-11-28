  #include<conio.h>
  #include<stdio.h>
  void main(){
  int a, b, c, max ;
  clrscr();
  printf("enter the numbers :");
  scanf("%d%d%d", &a, &b, &c);
  max=(a>b)?((a>c)?a:c):((b>c)?b:c);
  printf("The largest number is %d",max);
  getch();
  }