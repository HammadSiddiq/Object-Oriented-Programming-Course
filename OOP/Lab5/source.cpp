/*int** sum_of_sequence(int *p, int size) {
    // Allocate memory for the triangle
    int **triangle = new int*[size];
    for (int i = 0; i < size; i++) {
        triangle[i] = new int[i+1];
    }
    
    // Initialize the bottom row of the triangle with the input array
    for (int i = 0; i < size; i++) {
        triangle[size-1][i] = p[i];
    }
    
    // Compute the rest of the triangle
    for (int i = size-2; i >= 0; i--) {
        for (int j = 0; j <= i; j++) {
            triangle[i][j] = triangle[i+1][j] + triangle[i+1][j+1];
        }
    }
    
    return triangle;
}*/



int* sum_of_digits(int start, int end, int size) { 
    int* result = new int[50];
    size = 0;
    
    for (int i = start; i <= end; i++) {
        int sum_even = 0, sum_odd = 0;
        int num = i;
        int pos = 1;
        
        // Compute the sums of digits at even and odd positions
        while (num > 0) {
            int digit = num % 10;
            if (pos % 2 == 0) {
                sum_even += digit;
            } else {
                sum_odd += digit;
            }
            num /= 10;
            pos++;
        }
        
        // Check if the sums are equal and add the number to the result if so
        if (sum_even == sum_odd) {
            result[size++] = i;
        }
    }
    
    return result;
}

int GCD(int num1, int num2) {
    if (num2 == 0) {
        return num1;
    } else {
        return GCD(num2, num1 % num2);
    }
}
