/*Employee record data system*/

#include <stdio.h> 
#include <string.h> 
#define SIZE 10 
 
struct Employee { 
    int emp_no; 
    char name[20], desig[20], dept[20]; 
    int flag; // 0 = Empty, 1 = Active 
} emp[SIZE]; 
 
// 1. Add Employee using Linear Probing Hash Index 
void add() { 
    int i, id, idx; 
    printf("Enter Emp-No: "); 
    scanf("%d", &id); 
    for (i = 0; i < SIZE; i++) { 
        idx = (id + i) % SIZE; // Hash function + Linear Probing 
        if (emp[idx].flag == 0) { 
            emp[idx].emp_no = id; 
            printf("Enter Name, Designation, Dept: "); 
            scanf("%s %s %s", emp[idx].name, emp[idx].desig, emp[idx].dept); 
            emp[idx].flag = 1; 
            printf("Stored at Index %d\n", idx); 
            return; 
        } 
    } 
    printf("Table Full!\n"); 
} 
 
// 2. Search Employee by Emp-No 
void search() { 
    int i, id, idx; 
    printf("Enter Emp-No to search: "); 
    scanf("%d", &id); 
    for (i = 0; i < SIZE; i++) { 
        idx = (id + i) % SIZE; 
        if (emp[idx].flag == 1 && emp[idx].emp_no == id) { 
            printf("Found at Index %d: %s | %s | %s\n", idx, emp[idx].name, emp[idx].desig, 
emp[idx].dept); 
            return; 
        } 
    } 
    printf("Not Found!\n"); 
} 
 
// 3. Remove Employee by Emp-No 
void removeEmp() { 
    int i, id, idx; 
    printf("Enter Emp-No to remove: "); 
    scanf("%d", &id); 
    for (i = 0; i < SIZE; i++) { 
        idx = (id + i) % SIZE; 
        if (emp[idx].flag == 1 && emp[idx].emp_no == id) { 
            emp[idx].flag = 0; // Mark slot empty 
            printf("Removed from Index %d!\n", idx); 
            return; 
        } 
    } 
    printf("Not Found!\n"); 
} 
 
// 4. Display by Department 
void displayDept() { 
    int i; 
    char d[20]; 
    printf("Enter Dept: "); 
    scanf("%s", d); 
    for (i = 0; i < SIZE; i++) { 
        if (emp[i].flag == 1 && strcmp(emp[i].dept, d) == 0) 
            printf("[Index %d] %d - %s (%s)\n", i, emp[i].emp_no, emp[i].name, emp[i].desig); 
    } 
} 
 
int main() { 
    int ch;  
    while (1) { 
        printf("\n1.Add  2.Search  3.Remove  4.Dept Display  5.Exit\nChoice: "); 
        scanf("%d", &ch); 
        if (ch == 1) add(); 
        else if (ch == 2) search(); 
        else if (ch == 3) removeEmp(); 
        else if (ch == 4) displayDept(); 
        else break; 
    } 
    return 0; 
} 