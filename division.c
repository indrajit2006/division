#include<stdio.h>
  int main(){
    printf("enter the number");
    int num;
    scanf("%d",&num);
    if(num%5==0){
        printf("number is divisible by 5");
    }else if (num%11==0)
    {
        printf("number is divisible by 11");
    }else{
        printf("number is not divisible by 11 or 5");
    }
    return 0;
    
}