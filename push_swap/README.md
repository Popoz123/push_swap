*This project was created as a part of the 42 curriculum by pzavada*
# push_swap
## Description
The goal of this project is to sort a list of numbers between two stacks using a set of given commands.

Key learning objectives are:
- Memory management: choosing a solid structure for the two stacks.
- Parsing: building a structure for input validation.
- Algorithm: implementing a rigid sorting strategy.

## Instructions
### Compilation
To compile the project, use the following commands:
```bash
make        # Compiles and creates the executable 'push_swap'
make clean  # Removes all object files
make fclean # Removes object files and the executable
make re     # Recompiles the project (fclean + all)
```

### Usage
The executable can take any number of arguments, either as separate arguments or within quotes. It returns a set of instructions to sort the stack.

```bash
./push_swap 2 1 3 6 5 8
```
To test the program with a set of random numbers use:

```bash
ARG=$(shuf -i 0-1000 -n 300 | tr '\n' ' ') && ./push_swap $ARG | ./checker_linux $ARG   
```


The program will return `Error` if the input contains duplicates, numbers outside the integer range (INT_MIN to INT_MAX), or non-number characters.

## Implementation
The sorting logic is implemented in several stages:

1. **Input Parsing & Validation**:
   - Validates inputs to ensure they are integers.
   - Checks for duplicates.
   - Converts valid inputs to `long` types and stores them in a linked list (Stack A).

2. **Pre-sort**:
   - Pushes all elements except 3 into Stack B.
   - Sorts the remaining elements in Stack A using a manual sorting function.
   - If there are 3 or fewer elements, they remain in Stack A and are sorted directly.

3. **Greedy Sort**:
   - Processes each node in Stack B:
     - Calculates the steps needed to place it in the correct position in Stack A.
       - Finds the target node in Stack A (the closest larger integer).
       - Determines the indices of the original and target nodes.
       - Calculates the steps required to move the original node above its target.
       - Once the cheapest node is found, the nescessary operations are then executed.
   - Repeats this process until Stack B is empty.

4. **Final Rotations**:
   - Ensures the smallest integer is at the top of Stack A by performing final rotations.

## Resources
Main sources for this project were:
- https://www.geeksforgeeks.org/dsa/radix-sort/ 
- https://42-cursus.gitbook.io/guide/2-rank-02/push_swap/algorithms
- https://www.youtube.com/watch?v=WBim3afbYQw&t=504s

AI was utilized mainly for memory leaks, norm issues and other bugs.