# -*- coding: utf-8 -*-
"""
Spyder Editor

This is a temporary script file.
"""

def broj_samoglasnika(self):
    samoglasnici = "aeiouAEIOU"
    broj = sum(1 for char in self if char in samoglasnici)
    return broj

n = int(input(" "))
rijeci = []

for i in range(n):
    rijec = str(input())
    rijeci.append(rijec)
    
rijeci = sorted(rijeci, key=lambda x:x[1])

rjecnik = {rijec:broj_samoglasnika(rijec) for rijec in rijeci}

max_samoglasnici = max(rjecnik.values())
min_samoglasnici = min(rjecnik.values())

print(sorted(rjecnik.items()))
print(f"{max_samoglasnici}{min_samoglasnici}")
