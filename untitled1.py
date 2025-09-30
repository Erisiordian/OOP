import math

# Function to check if a number is prime
def is_prime(n):
    if n <= 1:
        return False
    if n <= 3:
        return True
    for i in range(2, int(math.sqrt(n)) + 1):
        if n % i == 0:
            return False
    return True

# Function to generate the first n prime numbers
def generate_primes(n):
    primes = []
    candidate = 2  # Start checking from the first prime number
    while len(primes) < n:
        if is_prime(candidate):
            primes.append(candidate)
        candidate += 1
    return primes

# Function to calculate differences between consecutive primes
def prime_differences(n):
    primes = generate_primes(n)
    differences = []
    for i in range(1, n):
        difference = primes[i] - primes[i - 1]
        differences.append(difference)
    return differences

# Main program to get n as input and output the differences
n = int(input("Enter the number of prime differences you want: "))
differences = prime_differences(n)

print(f"The differences between the first {n} consecutive primes are: {differences}")

import matplotlib.pyplot as plt

# Your existing prime generation and difference functions here...

def plot_prime_gaps(n):
    primes = generate_primes(n)
    differences = prime_differences(n)

    # Create a plot
    plt.figure(figsize=(10, 5))
    plt.plot(range(1, n), differences, marker='o')
    plt.title('Prime Gaps between Consecutive Primes')
    plt.xlabel('Index of Prime')
    plt.ylabel('Gap Size')
    plt.xticks(range(1, n))
    plt.grid()
    plt.show()

# Example usage
n = int(input("Enter the number of primes to analyze: "))
plot_prime_gaps(n)

