//Student Record System

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct Student{
    char usn[20];
    char name[50];
    int sem;
    char dept[20];
    struct Student *next;
};

struct Student *head = NULL;

struct Student* createNode(){
    struct Student *newNode = (struct Student*)malloc(sizeof(struct Student));
    if(newNode==NULL){
        printf("Memory allocation failed!");
        exit(1);
    }
    printf("Enter USN: ");
    scanf("%19s",newNode->usn);
    printf("Enter Name: ");
    scanf(" %49[^\n]",newNode->name);
    printf("Enter Semester(1-8): ");
    scanf("%d",&newNode->sem);
    printf("Enter Department: ");
    scanf(" %19[^\n]",newNode->dept);
    newNode->next = NULL;
    return newNode;
}

void insertEnd(){
    struct Student *newNode = createNode();
    if(head==NULL){
        head = newNode;
    }
    else{
        struct Student *temp = head;
        while(temp->next!=NULL){
            temp = temp->next;
        }
        temp->next = newNode;
    }
    printf("Student record added successfully!\n");
}

void displayAll(){
    struct Student *temp=head;
    if(head==NULL){
        printf("No student records found!\n");
        return;  
    }
    printf("\n%-15s %-25s %-10s  %-15s\n","USN","Name","Semester","Department");
    printf("---------------------------------------------------------------\n");
    while(temp!=NULL){
        printf("%-15s %-25s %-10d %-15s\n",temp->usn,temp->name,temp->sem,temp->dept);
        temp = temp->next;
    }
}

void displayBySem(){
    int targetSem,found=0;
    struct Student *temp=head;
    if(head==NULL){
        printf("List is empty!\n");
        return;
    }
    printf("Enter Semester to search: ");
    scanf("%d",&targetSem);
    printf("\nStudents in Semester %d \n",targetSem);
    while(temp!=NULL){
        if(temp->sem==targetSem){
            printf("USN: %s|Name: %s| Dept: %s\n",temp->usn,temp->name,temp->dept);
            found=1;
        }
        temp=temp->next;
    }
    if(!found){
        printf("No records found for Semester %d\n",targetSem);
    }
}

void insertAfterName(){
    char targetName[50];
    struct Student *temp=head;
    struct Student *newNode = createNode();
    if(head==NULL){
        printf("List is empty.Cannot search for target student.\n");
        return;
    }
    printf("Enter the Name of the student to insert after: ");
    scanf(" %[^\n]",targetName);
    while(temp!=NULL && strcmp(temp->name,targetName)!=0){
        temp=temp->next;
    }
    if(temp==NULL){
        printf("Student '%s' not found!\n",targetName);
    }
    else{
        printf("Student '%s' found!\n",targetName);
        newNode->next = temp->next;
        temp->next = newNode;
        printf("Student inserted after %s \n",targetName);
    }
}

void deleteByUSN(){
    char targetUSN[20];
    struct Student *temp=head;
    struct Student *prev=NULL;
    if(head==NULL){
        printf("List is empty.Nothing to delete.\n");
        return;
    }
    printf("Enter the USN of the student to delete: ");
    scanf(" %s",targetUSN);
    while(temp!=NULL && strcmp(temp->usn,targetUSN)!=0){
        head=temp->next;
        free(temp);
        printf("Record with USN %s deleted.\n",targetUSN);
        return;
    }
    while(temp!=NULL && strcmp(temp->usn,targetUSN)!=0){
        prev=temp;
        temp=temp->next;
    }
    if(temp==NULL){
        printf("Student with USN %s not found.\n",targetUSN);
        return;
    }
    prev->next=temp->next;
    free(temp);
    printf("Record with USN %s deleted.\n",targetUSN);
}

int main(){
    int choice,n,i;
    while(1){
        printf("\n---UNIVERSITY STUDENT RECORD SYSTEM---\n");
        printf("1. Create List (insert N students)\n");
        printf("2.View All Records\n");
        printf("3.Display Records by Semester\n");
        printf("4.Insert After Student Name\n");
        printf("5.Delete Record by USN\n");
        printf("6.Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                printf("How many students do you want to add: ");
                scanf("%d",&n);
                for(i=0;i<n;i++){
                    insertEnd();
                }
                break;
            case 2:
                displayAll();
                break;
            case 3:
                displayBySem();
                break;
            case 4:
                insertAfterName();
                break;
            case 5:
                deleteByUSN();
                break;
            case 6:
                printf("Exiting program.\n");
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}