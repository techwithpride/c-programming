//Compiler Design for infix and postfix notation

#include<stdio.h>
#include<ctype.h>
#include<stdlib.h>
#include<string.h>

#define MAX 100

int prec(char c){
    if(c=='^'){
        return 3;
    }
    if(c=='*' || c=='/' || c=='%'){
        return 2;
    }
    if(c=='+' || c=='-'){
        return 1;
    }
    return 0;
}

int isOpen(char c){
    return c=='('||c=='{'||c=='[';
}

int isClose(char c){
    return c==')'||c=='}'||c==']';
}

int match(char a,char b){
    return(a=='('&&b==')')||
          (a=='{'&&b=='}')||
          (a=='['&&b==']');
}

int main(){
    char in[MAX],post[2*MAX],st[MAX];
    int top=-1,i,j=0,expOp=1;
    printf("Enter infix expression: ");
    fgets(in,MAX,stdin);
    in[strcspn(in,"\n")]='\0';
    for(i=0;in[i]!='\0';i++){
        char c=in[i];
        if(isspace(c)){
            continue;
        }
        if(isalnum(c)){
            if(!expOp){
                printf("Invalid syntax!\n");
                return 0;
            }
            while(isalnum(in[i+1])){
                i++;
            }
            expOp=0;
        }
        else if(isOpen(c)){
            if(!expOp){
                printf("Invalid syntax!\n");
                return 0;
            }
            st[++top]=c;
        }
        else if(isClose(c)){
            if(expOp||top==-1||!match(st[top--],c)){
                printf("Invalid brackets/syntax!\n");
                return 0;
            }
            expOp=0;
        }
        else if(prec(c)>0){
            if(expOp){
                printf("Invalid syntax!\n");
                return 0;
            }
            expOp=1;
        }
        else{
            printf("Invalid characters!");
            return 0;
        }
    }

    if(expOp||top!=-1){
        printf("Invalid expression!\n");
        return 0;
    }
    for(i=0;in[i]!='\0';i++){
        char c=in[i];
        if(isspace(c)){
            continue;
        }
        if(isalnum(c)){
            while(isalnum(in[i])){
                post[j++]=in[i++];
            }
            post[j++]=' ';
            i--;
        }
        else if(isOpen(c)){
            st[++top]=c;
        }
        else if(isClose(c)){
            while(!isOpen(st[top])){
                post[j++]=st[top--];
                post[j++]=' ';
            }
            top--;
        }
        else{
            while(top!=-1 && !isOpen(st[top]) &&
               ((c!='^' && prec(st[top])>=prec(c)) || (c=='^' && prec(st[top])>prec(c)))){
                post[j++]=st[top--];
                post[j++]=' ';
            }
            st[++top]=c;
        }
    }
    while(top!=-1){
        post[j++]=st[top--];
        post[j++]=' ';
    }

    post[j++]='\0';
    printf("Valid Expression.\n Postfix: %s \n",post);
    return 0;   
}
