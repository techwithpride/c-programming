//Practice in c as Day--3

#include<stdio.h>
int fibonacci(int n);
int main(){
    int i, n;
    printf("Enter the number: "); /*Enter the number: 10
                                   1 1 2 3 5 8 13 21 34 55 
                                   Fibonacci of 10 is 89*/
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("%d ",fibonacci(i));
    }
    printf("\n");
    printf("Fibonacci of %d is %d",n,fibonacci(n));
    return 0;
}

int fibonacci(int n){
    if(n<=1){
        return 1;
    }
    return fibonacci(n-1)+fibonacci(n-2);
}


