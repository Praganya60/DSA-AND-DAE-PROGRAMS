#include <stdio.h>
#include <stdlib.h>


struct Employee {
    int id;
    char name[50]; //size 60 aarha hai cause 50 ain't 4 ka multiple to they'll change it to 52
    float salary;
};

int main() {
    int n, i;
    float total = 0.0;
    struct Employee *emp;

    printf("Enter the number of employees: ");
    scanf("%d", &n);

    emp = (struct Employee *)malloc(n * sizeof(struct Employee));
    printf("Size of structure Employee: %d bytes", (int)sizeof(struct Employee));

    if (emp == NULL) {
        printf("Memory allocation failed!\n");
        return 1;  //cause error aaya
    }


    for (i = 0; i < n; i++) {
        printf("\nEnter details for employee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf(" %[^\n]", emp[i].name);
        printf("Salary: ");
        scanf("%f", &emp[i].salary);

        total += emp[i].salary * 12;
        printf("\n Annual Expenditure: %.2f\n", total);
    }

    free(emp);  //return kar diya memory allocation
    return 0;
}
