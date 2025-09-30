# -*- coding: utf-8 -*-
"""
Created on Wed Nov 29 03:23:01 2023

@author: Administrator
"""


n = int(input("Unesite prirodan broj n: "))

rj = {}

for i in range(n):
    string = input(f"Unesite {i+1}. string: ")
    vrijednost = sum((string.count(slovo) * (ord(slovo) - ord('a') + 1)) for slovo in set(string.lower()))
    rj[string] = vrijednost

filtrirani_rj = {kljuc: vrijednost for kljuc, vrijednost in rj.items() if vrijednost > 5}

sortirana_lista = sorted(filtrirani_rj.items())

print("Rječnik:")
print(rj)
print("\nFiltrirani rječnik (vrijednost > 5):")
print(filtrirani_rj)
print("\nSortirana lista uređenih parova:")
print(sortirana_lista)