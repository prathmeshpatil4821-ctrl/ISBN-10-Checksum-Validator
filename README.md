# ISBN 10 Checksum Validator

Enter ten characters without hyphens: nine digits followed by a digit or uppercase X (value 10). Multiply by descending weights 10 to 1; the sum is valid if divisible by 11. A passing checksum does not establish that a code is assigned to a book. All examples are synthetic.

## Build and run

```sh
gcc -std=c11 -Wall -Wextra -Werror -pedantic main.c -o isbn
printf '%s\n' '123456789X' | ./isbn
```

Expected output:

```text
Valid checksum
```

Original beginner console practice program.
