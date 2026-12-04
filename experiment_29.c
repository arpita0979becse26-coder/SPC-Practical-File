/* Experiment 29
   Aim: Implement in C to store the information of five employees using both concepts, i.e. array of structure within structure.
*/
#include <stdio.h>
struct Date
{
    int day;
    int month;
    int year;
};
struct Employee
{
    int id;
    char name[50];
    struct Date joinDate;
    float salary;
};
int main()
{
    struct Employee emp[5];
    int i;
    for (i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf("%s", emp[i].name);
        printf("Joining date (dd mm yyyy): ");
        scanf("%d %d %d", &emp[i].joinDate.day, &emp[i].joinDate.month, &emp[i].joinDate.year);
        printf("Salary: ");
        scanf("%f", &emp[i].salary);
    }
    printf("\n%-5s %-20s %-12s %-10s\n", "ID", "Name", "Joined", "Salary");
    for (i = 0; i < 5; i++)
    {
        printf("%-5d %-20s %02d/%02d/%04d   %-10.2f\n",
               emp[i].id, emp[i].name,
               emp[i].joinDate.day, emp[i].joinDate.month, emp[i].joinDate.year,
               emp[i].salary);
    }
    return 0;
}
