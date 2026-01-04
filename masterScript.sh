#!/bin/bash

# Display menu options
echo "Choose an option:"
echo "1. Run Q1.sh"
echo "2. Run Q2.sh"
echo "3. Run Q3.sh"
echo "4. Exit"

# Prompt for user input
read -p "Enter your choice (1-4): " choice

# Check user choice and execute corresponding script
case $choice in
    1)
        echo "Executing Q1.sh"
        sh i220844_D_OS_A1/Q1.sh
        ;;
    2)
        echo "Executing Q2.sh"
        sh i220844_D_OS_A1/Q2.sh
        ;;
    3)
        echo "Executing Q3.sh"
        # Prompt user for argument
        read -p "Enter argument for Q3.sh: " argument
        # Execute Q3.sh with the provided argument
        sh i220844_D_OS_A1/Q3.sh "$argument"
        ;;
    4)
        echo "Exiting..."
        exit 0
        ;;
    *)
        echo "Invalid choice. Please enter a number between 1 and 4."
        ;;
esac

