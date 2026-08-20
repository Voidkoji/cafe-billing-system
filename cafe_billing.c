#include<stdio.h>
int main(){
    int order, choice;
    float total = 0;
    float discount = 0;
    float finalAmount;
    
    printf("----- CAFE MENU -----\n");
    printf("1. Coffee   - Rs 50\n");
    printf("2. Sandwich - Rs 80\n");
    printf("3. Burger   - Rs 120\n");
    printf("4. Fries    - Rs 60\n");
    printf("5. Coke     - Rs 40\n\n");
    
    do
    {
        printf("Enter item number : ");
        scanf("%d", &order);
        
        switch(order)
        {
            case 1:
                total += 50;
                printf("Coffee added.\n");
                break;
            case 2:
                total += 80;
                printf("Sandwich added.\n");
                break;
            case 3:
                total += 120;
                printf("Burger added.\n");
                break;
            case 4:
                total += 60;
                printf("Fries added.\n");
                break;
            case 5:
                total += 40;
                printf("Coke added.\n");
                break;
            default:
                printf("Invalid item number.\n");
        }
        
        printf("Add another item? (1 = yes, 0 = checkout) : ");
        scanf("%d", &choice);
        
    } while(choice != 0);
    
    if(total >= 500)
    {
        discount = total * 0.15;
    }
    else if(total >= 200)
    {
        discount = total * 0.10;
    }
    else
    {
        discount = 0;
    }
    
    finalAmount = total - discount;
    
    printf("\n----- BILL -----\n");
    printf("Total before discount : Rs %.2f\n", total);
    printf("Discount               : Rs %.2f\n", discount);
    printf("Final amount payable   : Rs %.2f\n", finalAmount);
    
    printf("%s\n", (discount > 0) ? "Discount applied!" : "No discount this time.");
    
    return 0;
}