#include<stdio.h>
#include<limits.h>/*this header file consists of some 
symbolic Constants that are useful determinig min and
 max value of any data type according to the system*/
int main(){
    int a;//This is an expression 
    int b=12;
    double d;
    int arr[5];
    printf("%lu\n",sizeof(int));//Parenthesis are must
    printf("%lu\n",sizeof a);
    printf("%lu\n",sizeof(a+b));//Parenthesis is needed
    printf("%lu\n",sizeof(a++));//Return size of int a remain 10
    printf("%lu\n",sizeof(char));
    printf("%lu\n",sizeof(double));
    printf("%lu\n",sizeof(a+d));//Size of double

    // Size of Arrays
    printf("%lu\n",sizeof(arr));//size of total element
    printf("%lu\n",sizeof(arr[0]));//Size of one element
     printf("%lu\n",sizeof(arr)/sizeof(arr[0]));
//Range of Integers

//signed integer
int var1=INT_MIN;
int var2=INT_MAX;
printf("range of signed integer is from; %d to %d\n",var1 ,var2);
//unsigned integer
int var3=0;
int var4=UINT_MAX;
printf("range of unsigned integer is from; %u to %u",var3 ,var4);
/*short signed integer SHRT_MIN and SHRT_MAX and for unsigned USHRT_MAX */
   

    return 0;
}