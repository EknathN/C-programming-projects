#include <stdio.h>

int main()
{
    char name [50];
    printf("\nEnter the name of student : ");
    scanf(" %[^\n]",&name);
    char school [50];
    printf("\nEnter the name of school : ");
    scanf(" %[^\n]",&school);
    int class;
    printf("\nClass : ");
    scanf(" %d",&class);
    char fname [50];
    printf("\nEnter Father's name: ");
    scanf(" %[^\n]",&fname);
    char mname [50];
    printf("\nEnter Mother's name: ");
    scanf(" %[^\n]",&mname);
    printf("\n*************************************************************************************\n");
    printf("                Central Board of Secondary Education(CBSE),Delhi\n");
    printf("\n-------------------------------------------------------------------------------------\n");
    printf("Name of the student: %s                  Father's Name:%s\n",name,fname);
    printf("Name of the school: %s          Mother's Name:%s\n",school,mname);
    printf("Class: %d\n",class);
    printf("                     ******************************\n");
    printf("                         MARKS OBTAINED OUTOF 100\n");
    printf("                         --------------------\n");
    printf("                         science          :92\n");
    printf("                         Maths            :89\n");
    printf("                         social studies   :94\n");
    printf("                         English          :96\n");
    printf("                         Language         :90\n");
    printf("                         --------------------\n");
    
    printf("                            ***Total  :461***\n");
    printf("                         >>>Grade Obtained=A<<<\n");
    printf("                     ******************************\n");
    return 0;
}
