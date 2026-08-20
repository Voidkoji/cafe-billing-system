# Cafe Billing System (C)

A command-line billing system for a small cafe. Customers order multiple items in a loop, and the program calculates a final bill with tiered discounts applied automatically.

## Menu

| Item     | Price   |
|----------|---------|
| Coffee   | Rs 50   |
| Sandwich | Rs 80   |
| Burger   | Rs 120  |
| Fries    | Rs 60   |
| Coke     | Rs 40   |

## Discount Tiers

| Total Amount     | Discount |
|-------------------|----------|
| Rs 500 and above  | 15%      |
| Rs 200 – Rs 499   | 10%      |
| Below Rs 200      | None     |

## How to run

```bash
gcc cafe_billing.c -o cafe_billing
./cafe_billing
```

## Example

```
----- CAFE MENU -----
1. Coffee   - Rs 50
2. Sandwich - Rs 80
3. Burger   - Rs 120
4. Fries    - Rs 60
5. Coke     - Rs 40

Enter item number : 3
Burger added.
Add another item? (1 = yes, 0 = checkout) : 1
Enter item number : 2
Sandwich added.
Add another item? (1 = yes, 0 = checkout) : 0

----- BILL -----
Total before discount : Rs 200.00
Discount               : Rs 20.00
Final amount payable   : Rs 180.00
Discount applied!
```

## What this project covers

- `do-while` loop for repeated ordering
- `switch-case` for menu item selection
- Sentinel-controlled loop exit (0 to checkout)
- `if-else-if` ladder for tiered discount logic
- Ternary operator for the final status message

## Author

Built as a beginner project while learning C fundamentals — combining loops, switch-case, and conditionals into one program.
