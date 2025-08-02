// CHAPTER 1
// chapter 1
// defination of c language
// c is a computer language which is used to write a computer programme it is the most popular computer language today because it is a strucured and high level independentb laguage it is developed be dennis richi

// charcter set
//   the characters which are used for particular language is called characcter set like : letters  digits  special characters like comma semicolon question mark. white spaces like blank space

// tokens
// smallest individual unit of a programme is called tokens

// keywords
// keywords are also known as reserved words they have a specific meaning there are 32 keywords
// int float double char if do while continue

// identifier
// an such as  is a name of a program element such as constant variable function and array name
// rules are
// must be start from alphabat and underscore
// keywords use nh krte
// white space bh nh hona chaiye
// valid eg sum total name d45
// invalid eg int for 5ab

// constant
// it refers to a fixed value which does not change

// rules
// it is donated by # define and constant # define is a pre processor directive constant is used to declare constant variable
// once you set it the value stays fix
// use capital letters for the name for eg PI MAX

// CHARACTER CONSTANTS
// 's' 'b' '2'

// string constants
// "harshita" "1981"

// backslash constants
// \n new line character
// \a audible alert
// \b backspace
// \f form feed
// \r carriage return
// \t horizontal tab
// \v vertical tab
// '\" single quote
// '\"' double quote
// '\?' question mark
// '\\' backslash
// '\0' null

// variable
// variable is a data name that use to store a data va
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

// chapter3
// logical operator
// program 6 wap to find greatest of three numbers
// #include<stdio.h>
// int main()
// {
//     int i,j,k;
//     printf("enter three numbers");
//     scanf("%d %d %d",&i,&j,&k);
//     if((i>j)&&(i>k))
//     printf("biggest number is %d",i);
//     if((j>i)&&(j>k))
//     printf("biggest numer is %d",j);
//     if((k>i)&&(k>j))
//     printf("biggest number is %d",k);
// }

// program 7 to find largest among two numbers using conditional operator
// #include<stdio.h>
// int main()
// {
//     int i,j,k;
//     printf("enter two numbers");
//     scanf("%d %d",&i,&j);
//     k=((i>j?i:j));
//     printf("largest number is %d",k);
// }

// program 8 to find square root of number
// #include<stdio.h>
// #include<math.h>
// int main()
// {
//     int i,j;
//     printf("enter any number");
//     scanf("%d",&i);
//     j=sqrt(i);
//     printf("square root= %d",j);
// }
// OUTPUT
// enter any number4
// square root= 2

// program 9 wap to find power of any number
// #include<stdio.h>
// #include<math.h>
// int main()
// {
//     int n,p,a;
//     printf("enter any  number");
//     scanf("%d",&n);
//     printf("enter power");
//     scanf("%d",&p);
//     a=pow(n,p);
//     print f("power of number=%d",a);
// }

// program 10 wap to print series 2  4 8 16 32
//  #include<stdio.h>
//  #include<math.h>
//  int main()
//  {
//  int a=2,n;
//  printf("enter the value of n");
//  scanf("%d",&n);
//  while(a<=n);
//  {
//      printf("%d",a);
//      a+=a;
//  }
//  }

// program 11 wap to find the area of triangle using hero's formula
// #include<stdio.h>
// #include<math.h>
// int main()
// {
//     float a,b,c,area;
//     printf("enter three sides of the triangle")
//     scanf("%f %f %f",&a,&b,&c);
//     s=(a+b+c)/2;
//     area=sqrt(s*(s-a)*(s-b)*(s-c));
//     printf("area of triangle is %f",area);
// }

// program 12 wap to find the sum f individual digits of a five digits positive integer number
// #include<stdio.h>
// int main()
// {
//     int d1,d2,d3,d4,d5,num,sum;
//     printf("enter any five digit number:");
//     scanf("%d",&num);
//     d1=num%10;
//     num=num/10;
//     d2=num%10;
//     num=num/10;
//     d3=num%10;
//     num=num/10;
//     d4=num%10;
//     num=num/10;
//     d5=num;
//     sum=d1+d2+d3+d4+d5;
//     printf("sum of the digits : %d",sum);
// }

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
    printf("enter month and year: ");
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





 
