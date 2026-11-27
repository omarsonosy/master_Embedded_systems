/*

 * main.c
 *
 *  Created on: Nov 24, 2026
 *      Author: Dell
 */
#include "stdio.h"

#include<stdio.h>

/*
  ex 1 even or odd
int main()
{
	int num;
	printf("enter num  : ");
	fflush(stdout);fflush(stdin);
	scanf("%d",&num);
	if(num%2==0)
	{
		printf("number %d is even",num );
	}
	else
	{
		printf("number %d is odd",num );
	}
}
*/

/*
// ex2 vowels a,i,o,e,u and cons any thing else
int main()
{
	char alpha;
	printf("enter the alphabet : ");
	fflush(stdout);fflush(stdin);
	scanf("%c",&alpha);
	if(alpha=='a'||alpha=='i'||alpha=='o'||alpha=='e'||alpha=='u')
	{
		printf("this alphabet %c is vowel",alpha);
	}
	else printf("this alpha %c is consonant");


}
*/
/*
//ex3 find the largest num amoung 3 nums
int main() {
	float a, b, c;

	printf("Enter the three numbers: \n");

	    fflush(stdout);fflush(stdin);
	    scanf("%f %f %f", &a, &b, &c);

	    if (a > b) {
	        if (a > c)
	            printf("Largest = %f", a);
	        else
	            printf("Largest = %f", c);
	    }
	    else {
	        if (b > c)
	            printf("Largest = %f", b);
	        else
	            printf("Largest = %f", c);
	    }
}
*/
/*
// ex 4 positive or negative

void main()
{
	float num;
	printf("enter a number : ");
	fflush(stdout);fflush(stdin);
	scanf("%f",&num);
	if (num<=0)
	{
		if(num==0)printf("you entered zero ");
		else printf("you entered negative %f",num);
	}
	else
	{
		printf("you entered positive %f",num);
	}
}
*/
/*
//ex 5 alphabet or not
void main()
{
	char alpha;
	printf("enter a char : ");
	fflush(stdout);fflush(stdin);
	scanf("%c",&alpha);
	if (alpha>='a' && alpha<='z')
	{
		printf("the char %c is alphabet",alpha);
	}
	else printf("the char %c is not alphabet",alpha);

}
*/
/*
//ex 6 sum of natural
void main()
{
	int sum=0,n,i;
	printf("enter the n : ");
	fflush(stdout);fflush(stdin);
	scanf("%d",&n);
	for (i=0;i<=n;i++)
	{
		sum+=i;
	}
	printf("the sum is %d ",sum);

}
*/
/*
// ex 7 factorial
void main()
{
	int fact=1,n,i;
	printf("enter the n : ");
	fflush(stdout);fflush(stdin);
	scanf("%d",&n);
	if (n<0)
	{
		printf("error !!! wrong input");
	}
	else
	{
	for (i=1;i<=n;i++)
	{
		fact*=i;
	}
	printf("the fact is %d ",fact);
	}
}
*/
// ex 8 calculator
#include<stdbool.h>
int main()
{
	char operation;
	float num1,num2,output;
	 short ch_in=0;
	printf("enter the the operation (-,+,*,/) ");
	fflush(stdout);fflush(stdin);
	scanf("%c",&operation);
	printf("enter two operands: ");
	fflush(stdout);fflush(stdin);
	scanf("%f %f",&num1,&num2);
	switch(operation)
	{
	case '-':
	{
		output=num1-num2;
	}
	break;
	case '+':
	{
		output=num1+num2;
	}
	break;
	case'*':
	{
		output=num1*num2;
	}
	break;
	case'/':
	{
		if (num2==0)
		{
			ch_in=1;
			break;
		}
		else output=num1/num2;
	}
	break;
	default:
	{
		printf("wrong try again");
	}
	break;

	}
	if (ch_in!=1)
	{
		printf("%f %c %f = %f",num1,operation,num2,output);
	}
	else printf("output will be infinite");

}
