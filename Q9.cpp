#include <iostream>

int main() {
    double num1, num2, num3, num4;

    // Input the four numbers
    std::cout << "Enter four numbers: ";
    std::cin >> num1 >> num2 >> num3 >> num4;

    double largest, secondLargest;

    // Compare num1 and num2
    if (num1 > num2) {
        largest = num1;
        secondLargest = (num2 > num3) ? num2 : ((num3 > num4) ? num3 : num4);
    } else {
        largest = num2;
        secondLargest = (num1 > num3) ? num1 : ((num3 > num4) ? num3 : num4);
    }

    // Display the second largest number
    std::cout << "The second largest number is: " << secondLargest << std::endl;

    return 0;
}

