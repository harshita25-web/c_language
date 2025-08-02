// chapter4 
// program 13 wap which displays a message "negative number" if negative number is entered
// #include<stdio.h>
// int main()
// {
//     int n;
//     printf("enter a number");
//     scanf("%d",&n);
//     if(n<0)
//     printf("\n negative number");
// }

//  output
// enter a number-8
// negative number

// program 14 wap to find larger between two given numbers
// #include<stdio.h>
// int main()
// {
//     int a,b,larger;
//     printf("\n enter ist number");
//     scanf("%d",&a);
//     printf("\n enter 2nd number");
//     scanf("%d",&b);
//     larger=a;
//     if(b>larger)
//     {
//         larger=b;
//     }
//     printf("\n larger number is %d",larger);
// }

// output
// enter ist number3

//  enter 2nd number8

//  larger number is 8

// program 15 wap whethwr a number is even or odd
// #include<stdio.h>
// int main()
// {
//     int n;
//     printf("enter a number");
//     scanf("%d",&n);
//     if(n%2==0)
//     {
//         printf("number is even");
//      }
//      else{
//         printf("numberis odd");
//      }
// }
// output
// enter a number5
// numberis odd

// program 16 wap to check a number is positive or negative
// #include<stdio.h>
// int main()
// {
//     int n;
//     printf("enter any number");
//     scanf("%d",&n);
//     if(n>=0)
//     {
//         printf("positive number");
// }
// else{
//     printf("negative number");
// }
// }

// output
// enter any number5
// positive number

// program 17
// wap to find lagest among two numbers
// #include<stdio.h>
// int main()
// {
//     int a,b;
//     printf("enter two numbers:");
//     scanf("%d %d",&a,&b);
//     if(a>b)
//     {
//         printf("a is greatest");
//     }
//     else{
//         printf("b is greatest");
//     }

// }

// output
// enter two numbers:5 6
// b is greatest

// program 18
// find the roots of quadratic equation
// #include<stdio.h>
// #include<math.h>
// int main()
// {
//     float a,b,c,d,x,y;
//     printf("enter values of a,b and c");
//     scanf("%f %f %f",&a,&b,&c);
//     d=b*b-4*a*c;
//     if(d<0)
//     {
//         printf("imaginary roots");
//     }
//     else{
//         x=(-b+sqrt(d))/(2*a);
//         y=(-b-sqrt(d))/(2*a);
//         printf("ist root=%f\n",x);
//         printf("2nd root=%f",y);
//     }
// }

// output
// enter values of a,b and c8 9 1
// ist root=-0.125000
// 2nd root=-1.000000

// program 19
// check the alphabet is a vowel or a consonent
// #include<stdio.h>
// int main()
// {
//     char ch;
//     printf("enter any alphabet");
// scanf("%c",&ch);
// if( ch=='a'|| ch=='e'|| ch=='i'|| ch=='o'||ch=='u' || ch=='A'|| ch=='E'|| ch=='I'|| ch=='O'||ch=='U'  )
// {
//     printf("vowels");
// }
// else{
//     printf("consonant");
// }
// }

// OUTPUT
// enter any alphabet T
// consonant

// PROGRAM 20
// check a year is leap or not
// #include<stdio.h>
// int main()
// {
//     int year;
//     printf("enter any year");
//     scanf("%d",&year);
//     if(year%4==0)
//     {
//         printf("leap year");
//     }
//     else{
//         printf("not a leap year");
//     }
// }

// output
// enter any year2025
// not a leap year

// program 30
// to convert upper case into lower case and vice versa
// #include<stdio.h>
// int main()
// {
//     char ch;
//     printf("enter any alphabet");
//     scanf("%c",&ch);
//     if((ch>=65)&&(ch<=90))
//     {
//         ch=ch+32;
//     }
//     else{
//         ch=ch-32;
//     }
//     printf("after coverting alphabet=%c",ch);
// }

// output
// enter any alphabetb
// after coverting alphabet=B

// nested if
// program 31
// program for finding the largest of two numbers
// #include <stdio.h>
// void main()
// {
//     int a, b, c;
//     printf("enter three numbers");
//     scanf("%d %d %d", &a, &b, &c);
//     printf("largest value is:");
//     if (a > b)
//     {
//         if (a > c)
//         {
//             printf("%d", a);
//         }
//         else
//         {
//             printf("%d", c);
//         }
//     }
//     else
//     {
//         if (b > c)
//         {
//             printf("%d", b);
//         }
//         else
//         {
//             printf("%d", c);
//         }
//     }
// }

// output 
// enter three numbers 10 15 20
// largest value is:20

// else if ladder 
// if else statement is used when there are two cases if there are more than two cases involving different conditions then if else ladder is used 
// program 32 to display the grade of student according to marks 
// #include<stdio.h>
// int main()
// {
// int marks;
// printf("enter the marks");
// scanf("%d", &marks);
// if (marks>79)
// printf("honours");
// else if(marks>59)
// printf("ist division");
// else if(marks>49)
// printf("2nd division");
// else if(marks>39)
// printf("3rd division");
// else
// printf("fail");
// }

// output 
// enter the marks 73
// ist division

// program 33 which display the string equivalent of a numeric day number 
// #include<stdio.h>
// int main()
// {
// int day;
// printf("enter a day number");
// scanf("%d",&day);
// if(day==1)
// printf("sunday");
// else if(day==2)
// printf("monday");
// else if (day==3)
// printf("tuesday");
// else if(day==4)
// printf("wednesday");
// else if(day==5)
// printf("thursday");
// else if(day==6)
// printf("friday");
// else if(day==7)
// printf("saturday");
// else
// printf("wrong day number");
// }

// output 
// enter a day number 6
// friday

// switch statement 
// the switch statement tests the value of given variable against a list of values and when a match is found,a block of statement associated with that case is executed
// program 34 print days of weeek using switch case default statement
// #include <stdio.h>
// int main()
// {
// int day;
// printf("enter day number");
// scanf("%d",&day);
// switch(day) 
// {
//     case 1:
//     {
//         printf("monday");
//         break;
//     }
//     case 2:
//     {
//         printf("tuesday");
//         break;
//     }
//     case 3:
//     {
//         printf("wednesday");
//         break;
//     }
//     case 4:
//     {
//         printf("thursday");
//         break;
//     }
//     case 5:{
//     printf("friday");
//     break;
//     }
//     case 6:
//     {
//     printf("saturday");
//     break;
//     }
//     case 7:
//     {
//     printf("sunday");
//     break;
//     }   
//     default:
//     {
//         printf("invalid day");
//     }
//     }
//     }

    // output 
    // enter day number 5
    // friday

// program 35 to find addition subtraction multiplication division modulas of two numbers using switch case statement
// #include<stdio.h>
// int main()
// {
//     int a,b,c;
//     char ch;
//     printf("enter two numbers: ");
//     scanf("%d %d",&a,&b);
//     printf("for addition,enter + \n");
//     printf("for subtraction,enter - \n");
//     printf("for multiplication,enter * \n");
//     printf("for division,enter / \n");
//     printf("for modulus,enter % \n");
//     printf("enter your choice: ");
//     fflush(stdin);
//     scanf("%c",&ch);
//     switch(ch)
//     {
//         case '+':
//         {
//             c=a+b;
//             printf("addition:%d",c);
//             break;
//         }
//         case '-':
//         {
//             c=a-b;
//             printf("subtraction:%d",c);
//             break;
//         }
//         case'*':
//         {
//             c=a*b;
//             printf("multiplication:%d",c);
//             break;
//         }
//         case'/':
//         {
//             c=a/b;
//             printf("division:%d",c);
//             break;
//         }
//         case'%':
//         {
//             c=a%b;
//             printf("modulas:%d",c);
//             break;
//         }
//         default:
//         {
//             printf("wrong choice");
//         }
//     }
// }

// output 
// enter two numbers: 9 2
// for addition,enter + 
// for subtraction,enter -
// for multiplication,enter *
// for division,enter /
// for modulus,enter
// enter your choice: +
// addition:11

// program 36 wap to find whether a entered character from a keyboard is a vowel or not
// # include<stdio.h>
// int main()
// {
//     char ch;
//     printf("enter any character: ");
//     scanf("%c",&ch);
//     switch(ch)
//     {
//         case 'a':
//         {
//             printf("you entered vowel a");
//             break;
//         }
//         case 'e':
//         {
//             printf("you entered vowel e");
//             break;
//         }
//         case'i':
//         {
//             printf("you entered vowel i");
//             break;
//         }
//         case'o':
//         {
//             printf("you entered vowel o");
//             break;
//         }
//         case'u':
//         {
//             printf("you entered vowel u");
//             break;
//         }
//         default:
//         {
//             printf("you doesnot entered vowel");
//         }
//     }
// }

// output 
// enter any character: a
// you entered vowel a

// program 37 program to read month and year and find the number of days in a month
#include<stdio.h>
int main()
{
    int m,y,d;
    printf("Please enter month and year: ");
    scanf("%d %d",&m,&y);
    switch(m)
    {
        case1:
        case3:
        case5:
        case7:
        case8:
        case10:
        case12:
        d=31;
        break;
        case4:
        case6:
        case9:
        case11:
        d=30;
        break;
        case2:
        if(y%4==0)
        d=29;
        else
        d=28;
        break;
     }
    printf("number of days=%d",d);

}






