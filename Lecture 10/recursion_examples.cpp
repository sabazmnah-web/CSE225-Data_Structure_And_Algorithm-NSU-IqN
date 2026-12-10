// Iterative factorial snippet
fval = 1;
for (i = n; i >= 1; i--)
	fval = fval * i;

// Recursive factorial function
int Factorial(int n){
	if (n == 0)
		return (1);
	else
		return (n * Factorial(n-1));
}

// Recursive Fibonacci function
int Fibonacci(int n){
	if(n == 0)
		return 0;
	else if (n == 1)
		return 1;
	else
		return Fibonacci(n-1)+Fibonacci(n-2);
}
