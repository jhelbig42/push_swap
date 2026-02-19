# Objective
This project involves sorting data on a stack, with a limited set of instructions, and using the smallest number of moves. To make this happen, you will have to manipulate various sorting algorithms and choose the most appropriate solution(s) for optimized data sorting.

## How to use
```
make
```
and then give the programm at least 2 integers to sort
```
./push_swap 2*[int_input]
```

## How it is sorted
The given input is pushed into a stack [a] and shall be sorted by just another stack [b] and the following operations:
- sa (swap a): Swap the first 2 elements at the top of stack a.
Do nothing if there is only one element or none.

- sb (swap b): Swap the first 2 elements at the top of stack b.
Do nothing if there is only one element or none.

- ss : sa and sb at the same time.

- pa (push a): Take the first element at the top of b and put it at the top of a.
Do nothing if b is empty.

- pb (push b): Take the first element at the top of a and put it at the top of b.
Do nothing if a is empty.

- ra (rotate a): Shift up all elements of stack a by 1.
The first element becomes the last one.
- rb (rotate b): Shift up all elements of stack b by 1.
The first element becomes the last one.

- rr : ra and rb at the same time.

- rra (reverse rotate a): Shift down all elements of stack a by 1.
The last element becomes the first one.

- rrb (reverse rotate b): Shift down all elements of stack b by 1.
The last element becomes the first one.

- rrr : rra and rrb at the same time.

## Output

The program must display the shortest sequence of instructions needed to sort stack a with the smallest number at the top.
