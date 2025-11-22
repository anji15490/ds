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
    char name[10];
    struct Date dob; 
};

int main() 
{
    struct Employee emp = {1, "Ramu", {15, 5, 2006}};
    
    printf("Employee ID: %d\n", emp.id);
    printf("Employee Name: %s\n", emp.name);
    printf("Employee Date of Birth: %d-%d-%d\n", emp.dob.day, emp.dob.month, emp.dob.year);

    return 0;
}

