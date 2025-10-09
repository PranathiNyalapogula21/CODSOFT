# 🧮 Simple Calculator

def calculator():
    print("==========  Calculator ==========")
    print("Operations: + for Addition, - for Subtraction, * for Multiplication, / for Division, % for modulo division\n")
    
    try:
        num1 = float(input("Enter first number: "))
        num2 = float(input("Enter second number: "))
        operation = input("Enter operation (+, -, *, /, %): ").strip()

        if operation == "+":
            result = num1 + num2
            print(f" Result: {num1} + {num2} = {result}")
        elif operation == "-":
            result = num1 - num2
            print(f" Result: {num1} - {num2} = {result}")
        elif operation == "*":
            result = num1 * num2
            print(f" Result: {num1} × {num2} = {result}")
        elif operation == "/":
            if num2 != 0:
                result = num1 / num2
                print(f" Result: {num1} ÷ {num2} = {result}")
            else:
                print(" Error: Division by zero is not allowed.")
        elif operation == "%":
            if num2 != 0:
                result = num1 % num2
                print(f" Result: {num1} % {num2} = {result}")
            else:
                print(" Error: Modulo Division by zero is not allowed.")    
        else:
            print("Invalid operation. Please choose +, -, *, /, or %")
    
    except ValueError:
        print(" Invalid input. Please enter numbers only.")

# Run the calculator
calculator()
