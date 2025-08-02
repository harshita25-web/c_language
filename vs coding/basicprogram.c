// chapter2
// // program 1: showing the use of puts() function
// #include<stdio.h>
// #include<conio.h>
// int main()
// {
// char answer;
// getchar for input

// printf("\ntype a character:");
//  answer=getchar();
//  printf("\ntyped character is:");

// putchar for output
// will hide the input value and show outpit without pressing enter

//  putchar(answer);
// printf("\ntype a character");

// will show character with even enter
//  answer=getche();
//  printf("\ntyped character is:");
//  putchar(answer);

// printf("\ntype a character for getch :");
// answer=getch();
// printf("\ntyped character is:");
// putchar(answer);
//  return 0;
// }

// put char and put ch me ye difference hai hote toh dono hi output ke liye hai but putch is not portable for many compilers and may or may not work on many compiler but puchar do

// program 2: swapping of two numbers using third variable
// #include<stdio.h>
// #include<conio.h>
// void main()
// {
//  int a,b,temp;
// printf("enter two numbers");
//  scanf("%d %d",&a,&b);
//  temp=a;
//  a=b;
//  b=temp;
//  printf("after swapping values of a & b are: %d %d",a,b);
// //  return 0;
// }

// program 3:swapping of two numbers without using third variable
// #include<stdio.h>
// int main()
// {
//     int a ,b;
//     printf("enter two numbers");
//     scanf("%d %d",&a,&b);
//     a=a+b;
//     b=a-b;
//     a=a-b;
//     printf("after swapping of two numbers values of a & b are: %d %d",a,b);
//     return 0;
// }

// program 3 wap to covert kilometers into meters
// #include<stdio.h>
// int main()
// {
//     float km,m;
//     printf("enter the distance in kilometers");
//     scanf("%f",&km);
//     m=km*1000;
//     printf("the distance in :%f",m);
// }

