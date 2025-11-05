#include <stdio.h>
int main () {
    float hours,wage,gross_pay,taxes,net_pay;
    float overtime_hours,regular_hours;
    printf("Enter hours worked in a week:");
    scanf("%f", &hours);
    printf("Enter hourly wage:");
    scanf("%f", &wage);
    
    if (hours > 40) {
             overtime_hours = hours - 40;
             regular_hours = 40;
             gross_pay = (regular_hours * wage)+(overtime_hours*wage*1.5);
    } else {
             gross_pay = hours * wage;
    }
    if(gross_pay <=600){
       taxes = 0.15 * gross_pay;
     } else {
        taxes = (0.15 * 600)+ (0.20 * gross_pay - 600);
     }
    net_pay = gross_pay - taxes;
    
    printf("gross_pay :%.2f\n", gross_pay);
    printf("taxes: %.2f\n", taxes);
    printf("Net_pay: %.2f\n", net_pay);
  
  return 0;
}
