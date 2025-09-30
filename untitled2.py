# -*- coding: utf-8 -*-
"""
Created on Wed Nov 29 01:31:27 2023

@author: Administrator
"""

n = int(input())
numbers = []

while n != 0:
    n = float(input())
    numbers.append(n)

if len(numbers) % 2 == 0:
    for n in numbers:
        if n > (numbers[0] + numbers[-1]):
            print(n)

if len(numbers) % 2 == 1:
    for n in numbers:
        if n < (numbers[0] + numbers[-1]):
            print(n)