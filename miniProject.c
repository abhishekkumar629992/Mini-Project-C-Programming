// Name - Abhishek Kumar 
// Erp - ( 10052 )


#include <stdio.h>
#include <time.h>

#define RESET   "\033[0m"
#define RED     "\033[1;31m"
#define GREEN   "\033[1;32m"
#define YELLOW  "\033[1;33m"
#define BLUE    "\033[1;34m"
#define CYAN    "\033[1;36m"

int main() {
    int choice, units;
    char name[50];
    float bill = 0, fixedCharge = 50, duty = 0;

    time_t t;
    struct tm *tm_info;

    printf(CYAN "\n========================================\n");
    printf("      ELECTRICITY BILLING SYSTEM\n");
    printf("========================================\n" RESET);

    printf(YELLOW "\nEnter Customer Name : " RESET);
    scanf(" %[^\n]", name);

    do {
        time(&t);
        tm_info = localtime(&t);

        long billNo = (tm_info->tm_year + 1900) * 100000000L +
                      (tm_info->tm_mon + 1) * 1000000L +
                      tm_info->tm_mday * 10000L +
                      tm_info->tm_hour * 100L +
                      tm_info->tm_sec;

        printf(BLUE "\n------------- MENU -------------\n");
        printf("1. Generate Electricity Bill\n");
        printf("2. Exit\n");
        printf("--------------------------------\n");
        printf("Enter your choice: " RESET);
        scanf("%d", &choice);

        switch (choice) {

        case 1:
            bill = 0;

            printf(YELLOW "\nEnter total units consumed: " RESET);
            scanf("%d", &units);

            printf(GREEN "\n========== ELECTRICITY BILL ==========\n" RESET);
            printf("Customer Name : %s\n", name);
            printf("Bill Number   : %ld\n", billNo);
            printf("Date          : %02d-%02d-%d\n",
                   tm_info->tm_mday,
                   tm_info->tm_mon + 1,
                   tm_info->tm_year + 1900);
            printf("Time          : %02d:%02d:%02d\n",
                   tm_info->tm_hour,
                   tm_info->tm_min,
                   tm_info->tm_sec);
            printf("-------------------------------------\n");

            if (units <= 100) {
                bill = units * 1.5;
                printf("Units (0-100)     : %d x 1.5 = %.2f\n", units, bill);
            }
            else if (units <= 200) {
                bill = 100 * 1.5;
                bill += (units - 100) * 2.5;

                printf("Units (0-100)     : 100 x 1.5 = 150.00\n");
                printf("Units (101-%d)   : %d x 2.5 = %.2f\n",
                       units, units - 100, (units - 100) * 2.5);
            }
            else if (units <= 300) {
                bill = 100 * 1.5 + 100 * 2.5;
                bill += (units - 200) * 4.0;

                printf("Units (0-100)     : 100 x 1.5 = 150.00\n");
                printf("Units (101-200)   : 100 x 2.5 = 250.00\n");
                printf("Units (201-%d)   : %d x 4.0 = %.2f\n",
                       units, units - 200, (units - 200) * 4.0);
            }
            else {
                bill = 100 * 1.5 + 100 * 2.5 + 100 * 4.0;
                bill += (units - 300) * 6.0;

                printf("Units (0-100)     : 100 x 1.5 = 150.00\n");
                printf("Units (101-200)   : 100 x 2.5 = 250.00\n");
                printf("Units (201-300)   : 100 x 4.0 = 400.00\n");
                printf("Units (Above 300) : %d x 6.0 = %.2f\n",
                       units - 300, (units - 300) * 6.0);
            }

            duty = bill * 0.05;

            printf("-------------------------------------\n");
            printf("Energy Charges    : %.2f\n", bill);
            printf("Fixed Charges     : %.2f\n", fixedCharge);
            printf("Electricity Duty  : %.2f\n", duty);
            printf(RED "TOTAL BILL AMOUNT : %.2f\n" RESET,
                   bill + fixedCharge + duty);
            printf("=====================================\n");
            break;

        case 2:
            printf(GREEN "\nThank you for using the system 🙏\n" RESET);
            break;

        default:
            printf(RED "\nInvalid choice! Try again.\n" RESET);
        }

    } while (choice != 2);

    return 0;
}

// Output -: 

// ========================================
//       ELECTRICITY BILLING SYSTEM
// ========================================

// Enter Customer Name : Abhishek

// ------------- MENU -------------
// 1. Generate Electricity Bill
// 2. Exit
// --------------------------------
// Enter your choice: 1

// Enter total units consumed: 120

// ========== ELECTRICITY BILL ==========
// Customer Name : Abhishek
// Bill Number   : 737559291
// Date          : 02-01-2026
// Time          : 22:19:03
// -------------------------------------
// Units (0-100)     : 100 x 1.5 = 150.00
// Units (101-120)   : 20 x 2.5 = 50.00
// -------------------------------------
// Energy Charges    : 200.00
// Fixed Charges     : 50.00
// Electricity Duty  : 10.00
// TOTAL BILL AMOUNT : 260.00
// =====================================

// ------------- MENU -------------
// 1. Generate Electricity Bill
// 2. Exit
// --------------------------------
// Enter your choice: 2

// Thank you for using the system ≡ƒÖÅ