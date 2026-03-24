#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// this will swap the two value in two variables
//return: nothing
void VariSwap();

// this will check if number is even or odd
//input: integer to be checked
// return: 1 = odd and 0 = even
int EvenOrOdd(int number);

//ask user for four digit number
//then split the number into individual digits
//display the digits seperately
void parseInt();

void FindLarge(); //this will ask the user for three ins and output the largest number of the three

void SumAv();

void RandNum();

int main(void) {
    int choice = 0;
    printf("Hello, Welcome to more useful* algorithms!\n");
    printf("1 - Swapping Variables \n");
    printf("2 - Even or Odd \n");
    printf("3 - Integer Parser \n");
    printf("4 - Largest Number Finder \n");
    printf("5 - Sum and Average \n");
    printf("6 - Random Numbers \n");
    printf("please make a selection:  \n");
    scanf("%d", &choice);


    switch (choice) {
        case 1:
            VariSwap();
            break;
        case 2:
            int number, evenOdd; //number to check if even or odd
            printf("enter number to check: ");
            scanf("%d", &number);
            evenOdd = EvenOrOdd(number);
            if (evenOdd == 0) printf("the number is even");
            if (evenOdd == 1) printf("the number is odd");
            break;
        case 3:
            parseInt();
            break;
        case 4:
            FindLarge();
            break;
        case 5:
            SumAv();
            break;
        case 6:
            RandNum();
            break;
        case 7:
            break;
        default:
            printf("invalid selection. please input an expected number.");
    }
    return 0;
}

void VariSwap() {
   int a, b; //these are the two values to swap
    int tempHold; //temporarily holds "a" value to prevent loss
    printf("input two values: ");
    scanf("%d %d", &a, &b);

    printf("before swap : a = %d b = %d \n", a, b);
    tempHold = a;
    a = b;
    b = tempHold;
    printf("after swap: a = %d b = %d", a, b);
}

int EvenOrOdd (int number) {
    int remainder = number % 2;
    return remainder;
}

void parseInt() {
    int number;
    int a, b, c, d; //these are the digits of the number
    printf("enter a 4 digit number to parse: ");
    scanf("%d", &number);
    //ex 2345
    // d = 5
    d = number % 10;
//c = 4
    c = number % 100 / 10;
    //b = 3
    b = number % 1000 / 100;
    //a = 2
    a = number / 1000;


        printf("the digit in the ones place is: %d \n", d);
    printf("the digit in the tens place is: %d \n", c);
    printf("the digit in the hundreds place is: %d \n", b);
    printf("the digit in the thousands place is: %d \n", a);

}

void FindLarge() {
    int largest = 0;
    int current = 0;
    printf("please enter number 1: \n");
    scanf("%d", &current);
    largest = current;

    printf("please enter number 2: \n");
    scanf("%d", &current);

    //larger >    larger and equal >=
    //smaller <    smaller than, or equal to <=
    //equal ==
    //not !   means the opposite ex. !true = false (5 != 10 (true))
    if (current > largest) {
        largest = current;
    }
    printf("please enter number 3: \n");
    scanf("%d", &current);
        if (current > largest) {
            largest = current;
        }
        printf("the largest number is: %d \n", largest);
}

void SumAv() {
    int total = 0; //this will hold running total
    int current = 0; //user input
    int count = 0; //current amount of numbers

    printf("please enter number 1: \n");
    scanf("%d", &current);
    total = total + current;
    count++;

    printf("please enter number 2: \n");
    scanf("%d", &current);
    total = total + current;
    count++;

    printf("please enter number 3: \n");
    scanf("%d", &current);
    total = total + current;
    count++;

    printf(" the sum is: %d \n", total);
    printf("the average is: %.2f \n", (float)total/count);
}

void RandNum() {
    //this will seed RNG
    srand((unsigned int)time(NULL));
    printf("the RAND_MAX constant: %d \n", RAND_MAX);
    printf("random number between 0 and RAND_MAX: %d \n", rand());

    printf("random float between 0 and 1: %f \n", (float)rand()/RAND_MAX);
    printf("random int between 0 and 100: %d \n", rand() % 101);
    printf("random int between -100 and 100: %d \n", (rand() % 201) - 100);
}