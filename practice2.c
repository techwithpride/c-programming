/*Practice in c as Day-02*/
/*
#include<stdio.h>
int main(){
    int n,p,t,si,ci;
    printf("Enter the amount,principle and total amount: \n");
    scanf("%d %d %d",&n,&p,&t);
    si=n*p/t;
    ci=si*100;
    printf("simple interest= %d\n",si);
    printf("Compound interest: %d\n",ci);
    return 0;
}
*/

/*#include<stdio.h>
int main(){
    int n=5;
    printf("%d",n++,++n);
    return 0;
}
*/

/*
#include<stdio.h>
int main(){
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);
    if(n>0){
        printf("%d is Large \n",n);
    }
    else if(n<0){
        printf("%d is small!\n",n);
    }
    else{
        printf("%d is zero!\n",n);
    }
    return 0;
}
*/

#include<stdio.h>
int main (){
    while(1){
    int i;
    printf("Enter the month: ");
    scanf("%d",&i);
    switch(i){
        case 1 : printf("January\n");break;
        case 2 : printf("February\n");break;
        case 3 : printf("March\n");break;
        case 4:  printf("April\n");break;
        case 5 : printf("May\n");break;
        case 6 : printf("June\n");break;
        case 7 : printf("July\n");break;
        case 8 : printf("August\n");break;
        case 9 : printf("September\n");break;
        case 10 : printf("October\n");break;
        case 11 :  printf("November\n");break;
        case 12 : printf("December\n");break;

        case 0 : exit(0);

        default : printf("Invalid input\n");
    }
    
   }
}