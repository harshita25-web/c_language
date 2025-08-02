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
