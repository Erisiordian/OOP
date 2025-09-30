# ZD 1
def broj_samoglasnika(self):
    samoglasnici = "aeiouAEIOU"
    broj_ponavljanja = sum(1 for char in self if char in samoglasnici)
    return broj_ponavljanja

n = int(input())

rijeci = []

for i in range(n):
    rijec = str(input())
    rijeci.append(rijec)

rijeci = sorted(rijeci, key=lambda x: x[1])

rjecnik = {rijec: broj_samoglasnika(rijec) for rijec in rijeci}

max_samoglasnici = max(rjecnik.values())
min_samoglasnici = min(rjecnik.values())

print(sorted(rjecnik.items()))
print(f"{max_samoglasnici} {min_samoglasnici}")



# ZD 2
import math

broj_ucenika = int(input())
opca_lista = {}

for i in range(broj_ucenika):
    ime = str(input())
    s = 0

    for j in range(4):
        ocjena = int(input())
        s += ocjena

# jer mi je prestala raditi round funkcija
    pv = math.floor(s/4)

    if (s / 4) >= (pv + 0.5):
        srednja_ocjena = math.ceil(s/4)

    else:
        srednja_ocjena = math.floor(s/4)


    if srednja_ocjena not in opca_lista:
        opca_lista[srednja_ocjena] = []

    opca_lista[srednja_ocjena].append((ime))

zavrsna_lista = [(x, [sorted(value)]) for x, value in sorted(opca_lista.items())]

print(zavrsna_lista)



# ZD 3
n = int(input())

rj = {}

for i in range(n):
    kljuc = str(input())
    broj = int(input())

    if broj not in rj:
        rj[broj] = []

    rj[broj].append(kljuc)

kraj = [(x, sorted(value)) for x, value in sorted(rj.items())]

print(kraj)

najveci_kljuc_broj = max(kraj, key=lambda x: len(x[1]))

print(najveci_kljuc_broj[0])