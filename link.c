/*design a menu driven application that implements general list 
example of employee management system
available functionality
1.employee registration
2.update of employee record
3.listing all employee'
4 remove a specific employee
5. search a specific employee by name or id
*/
#include<stdio.h>
#include<stdlib.h>
#define MAX 100
struct employee{
    int EmpId;
    char EmpName[50];
    char MaritialStatus;//m for married and u for unmarried
    float Salary;
};
struct list{
    struct employee Emp[MAX];
    int count;
};
void register (struct list *emplist){
    if(emplist->count==MAX){
        printf("employee list is full\n");
        else{
            list->Emp[list->count].EmpId=list->count+1;
            fflush(stdin);
            printf("enter employee name\n");
            gets(list->Emp[list->count].EmpName);
            printf("salary\n");
            scanf("%f",&list->Emp[list->count].Salary);
            fflush(stdin);
            printf("maritial status [M=married/U= unmarried]\n");
            scanf(" %c",&list->Emp[list->count].MaritialStatus);
            list->count++;
            printf("employee registered successfully\n");
        }
    }

}
void display(struct list *emplist){
    int i;
    if(emplist->count==0){
        printf("no employees to display\n");
    }
    else{
        printf("employee details\n");
        for(i=0;i<emplist->count;i++){
            printf("employee id:%d\n",emplist->Emp[i].EmpId);
            printf("employee name:%s\n",emplist->Emp[i].EmpName);
            printf("salary:%.2f\n",emplist->Emp[i].Salary);
            printf("maritial status:%c\n",emplist->Emp[i].MaritialStatus);
        }
    }
}
  void savedata(struct list *emplist){
        FILE *fp;
        int i;
        fp=fopen("employee.dat","wb");
        if(fp==NULL){
            printf("error in opening file\n");
            return;
        }
        fwrite(&emplist->count,sizeof(int),1,fp);
        for(i=0;i<emplist->count;i++){
            fwrite(&emplist->Emp[i],sizeof(struct employee),1,fp);
        }
        fclose(fp);
        printf("data saved successfully\n");}
        
int main()
{
struct list emplist;
emplist.count=0;//initially there are no employees
do{
    printf("select an option;\n1.Register New  Employees\n2.remove an Employe\n");
    printf("3.modify Employee Record\n4. list all employees\n5. search employee\n");
    printf("exit");
    fflush(stdin);
    char choice;
    choice=getchar();
    switch(choice){
        case '1':
        break;
        case '2':   
        break;
        case '3':
        break;
        case '4':
        break;
        case '5':
        case '6':
        break;
        default:    
        break;
           
    }
} while(1);
return 0;
}

