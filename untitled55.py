# -*- coding: utf-8 -*-
"""
Created on Thu Nov 30 03:09:00 2023

@author: Administrator
"""

recenica = input()
rijeci = recenica.split()

rj = {}
for rijec in rijeci:
    broj_znakova = len(rijec)
    if broj_znakova not in rj:
        rj[broj_znakova] = []
    rj[broj_znakova].append(rijec)

sortirana_lista = sorted(rj.items(), key=lambda x: x[0], reverse=True)


print(rj)
print(sortirana_lista)