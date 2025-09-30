# -*- coding: utf-8 -*-
"""
Created on Thu Nov 30 02:20:18 2023

@author: Administrator
"""
lista = []

while True:
    n = int(input())
    lista.append(n)
    if n == 0:
        lista.pop()
        break
lista1 = [e for e in lista if str(e)[0] == str(e12)[2]]
print(lista1)

