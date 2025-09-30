# -*- coding: utf-8 -*-
"""
Created on Thu Nov 30 03:14:17 2023

@author: Administrator
"""

imeFilea = input("Unesite naziv filea: ")


lista_ocjena = []

with open(imeFilea, 'r') as file:
    for linija in file:
        podaci = linija.strip().split(';')
        ime_serije = podaci[0]
        ocjene = podaci[1:]
        prosjek_ocjena = sum(int(ocjena.split('=')[1]) for ocjena in ocjene) / len(ocjene)
        lista_ocjena.append((ime_serije, prosjek_ocjena))

sortirana_lista = sorted(lista_ocjena, key=lambda x: x[0])

for ime, prosjek in sortirana_lista:
    print(f"{ime}: {prosjek:.2f}")