/* Machine parts Repository */

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define TABLE_SIZE 100

struct part{
    char partNo[20];
    char partName[50];
    char modelNo[20];
    char desc[50];
    struct part *next;
};

struct part *hashTable[TABLE_SIZE]={NULL};

int hashFunction(char *key){
    int i,sum=0;
    for(i=0;key[i]!='\0';i++){
        sum+=key[i];
    }
    return sum % TABLE_SIZE;
}

void addPart(){
    int index;
    struct part *newPart=(struct part*)malloc(sizeof(struct part));
    if(!newPart){
        printf("Memory allocation failed!\n");
        return;
    }
    printf("Enter part number: ");
    scanf("%s",newPart->partNo);
    printf("Enter part name: ");
    scanf("%s",newPart->partName);
    printf("Enter model number: ");
    scanf("%s",newPart->modelNo);
    printf("Enter description: ");
    scanf("%s",newPart->desc);

    index=hashFunction(newPart->partNo);
    newPart->next=hashTable[index];
    hashTable[index]=newPart;
    printf("Part '%s' added at index %d successfully!\n", newPart->partNo, index);
}

void removePart(){
    int i;
    char key[20];
    printf("Enter part number or model number to remove: ");
    scanf("%s",key);
    for (i=0;i<TABLE_SIZE;i++){
        struct part *curr=hashTable[i], *prev=NULL;
        while(curr){
            if(strcmp(curr->partNo,key)==0 || strcmp(curr->modelNo,key)==0){
                if(prev){
                    prev->next=curr->next;
                }else{
                    hashTable[i]=curr->next;
                }
                printf("Removed part :%s (%s)!\n", key, curr->partName);
                free(curr);
                return;
            }
            prev=curr;
            curr=curr->next;
        }
    }
    printf("Part with key '%s' not found!\n", key);
}

void searchPart(){
    char key[20];
    int i=0,found=0;
    printf("Enter part number or model number to search: ");
    scanf("%s",key);
    for (i=0;i<TABLE_SIZE;i++){
        struct part *curr=hashTable[i];
        while(curr){
            if(strcmp(curr->partNo,key)==0 || strcmp(curr->modelNo,key)==0){
                printf("\n---Part Details Found---\n");
                printf("Part Number: %s\n", curr->partNo);  
                printf("Part Name: %s\n", curr->partName);
                printf("Model Number: %s\n", curr->modelNo);    
                printf("Description: %s\n", curr->desc);
                found=1;    
                break;
            }
            curr=curr->next;
        }
    }
    if(!found){
        printf("No matching part found for '%s'.\n", key);
    }
}

int main(){
    int choice;
    while(1){
        printf("\n---Machine Parts Repository---\n");
        printf("1. Add Part\n");
        printf("2. Remove Part\n");
        printf("3. Search Part\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                addPart();
                break;
            case 2:
                removePart();
                break;
            case 3:
                searchPart();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}