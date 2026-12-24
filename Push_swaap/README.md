`This project has been created as part of the 42 curriculum by ilyait-s & wamahmou`
# Push_swap

Push_swap sorts a list of integers using two stacks (`a` and `b`) and the
allowed stack operations. The program prints the operations needed to sort
stack `a` in ascending order.

## Build

```sh
make
```

`make clean` removes object files, `make fclean` removes objects and binaries,
and `make re` rebuilds `push_swap`.

## Bonus checker

Build the checker with `make bonus`, then pipe operations into it:

```sh
make bonus
./push_swap 4 2 1 6 3 | ./checker 4 2 1 6 3
```

The checker prints `OK`, `KO`, or `Error` depending on the instructions and
final stack state.

## Run

```sh
./push_swap 4 2 1 6 3
./push_swap --simple 4 2 1 6 3
./push_swap --medium 4 2 1 6 3
./push_swap --complex 4 2 1 6 3
./push_swap --adaptive 4 2 1 6 3
./push_swap --bench 4 2 1 6 3
```

Input values may also be passed as a single quoted, space-separated string.
The `--bench` report is written to standard error so the operation list on
standard output can still be piped to a checker.

## Strategies

- `--simple`: repeatedly moves the smallest value to stack `b` and restores it.
- `--medium`: partitions indexed values into chunks, then restores them in order.
- `--complex`: uses binary radix sort on the assigned indices.
- `--adaptive` (default): chooses a strategy using the input disorder.
