# -*- coding: utf-8 -*-
"""
Created on Wed Nov 29 01:42:47 2023

@author: Administrator
"""

def brojPojavljivanja(text, letter):
    letter = letter.lower()
    broj_pojavljivanja = text.lower().count(letter)
    return broj_pojavljivanja

recenica = input("Unesite rečenicu: ")
letter = input("Unesite jedno slovo: ")

rijeci = recenica.split()

brojevi_pojavljivanja = [brojPojavljivanja(r, letter) for r in rijeci]
print("Broj pojavljivanja slova u svakoj riječi:", brojevi_pojavljivanja)

rijeci_2x = [rijec for rijec in rijeci if brojPojavljivanja(rijec, letter) >= 2]
print("Riječi u kojima se slovo pojavljuje barem dva puta:", rijeci_2x)


