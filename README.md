# Infix to Postfix Conversion & Postfix Evaluation Using Stack

## Project Overview

This project implements **Infix to Postfix Conversion** and **Postfix Expression Evaluation** using the Stack data structure in C programming.

The project demonstrates how stacks are used to convert mathematical expressions into postfix notation and evaluate postfix expressions efficiently.

## Objectives

- Understand the Stack data structure and its operations.
- Convert infix expressions into postfix expressions.
- Evaluate postfix expressions using stack operations.
- Understand operator precedence and associativity.
- Implement stack operations using arrays.

## Technologies Used

- **Programming Language:** C
- **Compiler:** GCC
- **Data Structure:** Stack
- **Implementation:** Array-based Stack

## Project Structure

```text
Infix_Postfix_Project/
│
├── infix_to_postfix.c
├── postfix_evaluation.c
└── README.md
```

## 1. Infix to Postfix Conversion

### Description

This program converts an infix expression into its equivalent postfix expression using a stack.

**Example:**

Input:
```text
A+B*C
```

Output:
```text
ABC*+
```

### Supported Operators

| Operator | Operation |
|---|---|
| + | Addition |
| - | Subtraction |
| * | Multiplication |
| / | Division |
| % | Modulus |
| ^ | Power |

### Algorithm

1. Read the infix expression.
2. Scan the expression from left to right.
3. Add operands directly to the postfix expression.
4. Push opening parentheses onto the stack.
5. Pop operators according to precedence and associativity.
6. Handle closing parentheses by popping until the matching opening parenthesis.
7. Pop remaining operators and display the postfix expression.

## 2. Postfix Expression Evaluation

### Description

This program evaluates a postfix expression using stack operations.

**Example:**

Input:
```text
23*5+
```

Output:
```text
Result: 11
```

### Algorithm

1. Read the postfix expression.
2. Scan the expression from left to right.
3. Push operands onto the stack.
4. When an operator is encountered, pop two operands.
5. Perform the corresponding arithmetic operation.
6. Push the result back onto the stack.
7. Continue until the expression ends.
8. Display the final result if exactly one value remains.

## Stack Operations

| Operation | Description |
|---|---|
| Push | Inserts an element into the stack |
| Pop | Removes the top element |
| Peek | Returns the top element |
| isEmpty | Checks whether the stack is empty |

## Compilation and Execution

### Infix to Postfix Conversion

Compile:
```bash
gcc infix_to_postfix.c -o infix_to_postfix
```

Execute:
```bash
./infix_to_postfix
```

On Windows:
```bash
infix_to_postfix.exe
```

### Postfix Evaluation

Compile:
```bash
gcc postfix_evaluation.c -o postfix_evaluation -lm
```

Execute:
```bash
./postfix_evaluation
```

On Windows:
```bash
postfix_evaluation.exe
```

## Time and Space Complexity

| Operation | Complexity |
|---|---|
| Infix to Postfix Conversion | O(n) |
| Postfix Evaluation | O(n) |
| Stack Space | O(n) |

Where `n` represents the number of characters in the expression.

## Limitations

- The current conversion program supports single-character operands.
- The evaluation program supports single-digit non-negative operands.
- Postfix evaluation uses integer arithmetic.
- Invalid expressions and division by zero are handled.

## Conclusion

This project demonstrates the practical application of the Stack data structure in expression conversion and evaluation.

Both implementations help understand stack operations, operator precedence, associativity, and arithmetic expression processing.

## Author

**Name:** [Your Name]  
**Institute:** Vector India  
**Project:** Data Structures – Stack Implementation  
**Programming Language:** C
