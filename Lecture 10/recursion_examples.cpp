// Iterative factorial definition in C
int factorialIterative(int n) {
    int fval = 1;
    for (int i = n; i >= 1; i--) {
        fval = fval * i;
    }
    return fval;
}

// Computes the factorial of a nonnegative integer.
// Precondition: n must be greater than or equal to 0.
// Postcondition: Returns the factorial of n; n is unchanged.
int Factorial(int n){
	if (n == 0)
  		return (1);
	else
      return (n * Factorial(n-1));
}

int Fibonacci(int n){
	if(n == 0)
		return 0;
	else if (n == 1)
		return 1;
	else
		return Fibonacci(n-1)+Fibonacci(n-2);
}
