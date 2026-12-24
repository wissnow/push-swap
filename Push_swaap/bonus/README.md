# Bonus checker

## Build

Run the following command from the project root:

```sh
make bonus
```

This creates the `checker` executable.

## Usage

```sh
./checker 4 2 1 6 3 < instructions.txt
./push_swap 4 2 1 6 3 | ./checker 4 2 1 6 3
```

The checker accepts the same integer arguments as `push_swap`, then reads
instructions from standard input until EOF. It prints `OK` when stack `a` is
sorted in ascending order and stack `b` is empty. It prints `KO` when the
instructions are valid but the final stacks are not sorted. Invalid arguments
or instructions produce `Error` on standard error.

The checker reuses the project's parser, stack implementation, and eleven
operation functions. Operation output is suppressed while the instructions
are being executed.
