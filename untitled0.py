import math
import sympy

def is_power_of_two(n):
    return (n & (n - 1)) == 0 and n != 0

def is_twice_prime(n):
    return sympy.isprime(n // 2) if n % 2 == 0 else False

def is_perfect_power(n):
    if n < 4: return False
    max_b = int(math.log(n, 2)) + 2
    for b in range(2, max_b):
        a = round(n ** (1/b))
        if a ** b == n: return True
    return False

def analyze_prime_gaps(limit=1_000_000):
    primes = list(sympy.primerange(1, limit))
    exceptions = []
    
    for i in range(len(primes) - 1):
        gap = primes[i+1] - primes[i]
        
        if gap % 2 != 0: continue
        
        if (is_power_of_two(gap) or 
            is_twice_prime(gap) or 
            (not is_perfect_power(gap))):
            continue
        else:
            exceptions.append((primes[i], primes[i+1], gap))
    
    return exceptions


exceptions = analyze_prime_gaps(1_000_000)
print(f"Found {len(exceptions)} exceptions:")
for p1, p2, gap in exceptions[:len(exceptions)]:  
    print(f"{p2} - {p1} = {gap} ({gap} = {sympy.factorint(gap)})")
