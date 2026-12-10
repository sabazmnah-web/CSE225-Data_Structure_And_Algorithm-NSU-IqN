// Algorithm 1
arr[0] = 0;
arr[1] = 0;
arr[2] = 0;
// ...
arr[N-1] = 0;

// Algorithm 2
for (int i = 0; i < N; i++) {
    arr[i] = 0;
}

// find_a
int find_a(char *str) {
    int i;
    for (i = 0; str[i]; i++) {
        if (str[i] == 'a')
            return i;
    }
    return -1;
}

// Constant loop: O(1)
int count = 0;
for (int i = 0; i < 10000; i++) {
    count++;
}

// Linear loop: O(n)
count = 0;
for (int i = 0; i < N; i++) {
    count++;
}

// Nested loop: O(n^2)
int sum = 0;
for (int i = 0; i < N; i++) {
    for (int j = 0; j < N; j++) {
        sum += arr[i][j];
    }
}

// Logarithmic loop: O(log n)
count = 0;
for (int i = 1; i < N; i = i * 2) {
    count++;
}

// String uppercase loop
char someString[10];
gets(someString);
for (int i = 0; i < strlen(someString); i++) {
    someString[i] -= 32;
}
```[cite: 12]
