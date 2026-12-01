#include <stdio.h>

int main() {
    float salary, hra, ta, da, pf, grossSalary;
    printf("Enter basic salary: ");
    scanf("%f", &salary);

    if (salary >= 5000.0f) {
        hra = 0.05f * salary;
        ta = 0.06f * salary;
        da = 0.04f * salary;
        pf = 0.05f * salary;
    } else {
        hra = 0.04f * salary;
        ta = 0.05f * salary;
        da = 0.03f * salary;
        pf = 0.04f * salary;
    }

    grossSalary = salary + hra + ta + da - pf;

    printf("HRA: %.2f\n", hra);
    printf("TA: %.2f\n", ta);
    printf("DA: %.2f\n", da);
    printf("PF: %.2f\n", pf);
    printf("Gross Salary: %.2f\n", grossSalary);

    return 0;
}
