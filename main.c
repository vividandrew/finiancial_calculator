#include <stdio.h>

float calc_total(float loan, float apr, float monthly_payments) {
    float tmp_amount = loan; // used to calculate real interest
    float tmp_total = loan; //used as the final value to return
    int day;
    float interest_amount;

    //printf("Calculate total initiated\n");

    while (tmp_amount > 0.0f){
        day = 1;

        // goes between the days of the month
        while (day < 30) {
            interest_amount = tmp_amount * (apr/100)/365;
            tmp_amount += interest_amount;
            tmp_total += interest_amount;
            day++;
        }

        tmp_amount -= monthly_payments;
    }
    return tmp_total;
}

int calc_months(float total, float monthly_payments) {
    int months = 0;

    //printf("Month calculate initiated\n");
    while (total > 0.0f) {
        total -= monthly_payments;
        months++;
    }

    return months;
}

int finance(float loan, float apr, float monthly_payments) {
    float total = calc_total(loan, apr, monthly_payments);
    int month_count = calc_months(total, monthly_payments);

    //printf("finance initiated\n");
    printf("Total amount paid will come to: £%.2f\n", total);
    printf("at a monthly cost of %.2f it will take %d months to fully pay off\n", monthly_payments, month_count);
    return 0;
}

int main(void) {
    float loan, apr, monthly_payments;
    printf("Amount of loan: £");
    scanf("%f", &loan);

    printf("APR rate: %%");
    scanf("%f", &apr);

    printf("Monthly Repayments: £");
    scanf("%f", &monthly_payments);

    //printf("Input accepted\n");
    finance(loan, apr, monthly_payments);
    return 0;
}