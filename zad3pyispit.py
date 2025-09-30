class Hrana:
    brojac_proizvoda = 0

    def __init__(self, sifra, naziv, cijena, dostupna_kolicina):
        self.sifra = sifra
        self.naziv = naziv
        self.cijena = cijena
        self.dostupna_kolicina = dostupna_kolicina
        Hrana.brojac_proizvoda += 1

    def povecaj_kolicinu(self, kolicina):
        self.dostupna_kolicina += kolicina

    def kupovina(self, kolicina):
        if self.dostupna_kolicina >= kolicina:
            self.dostupna_kolicina -= kolicina
            iznos = kolicina * self.cijena
            print(f"Naručeno: {self.naziv} – {kolicina}, iznos za platiti: {iznos:.2f}.")
        else:
            print(f"{self.naziv} nije dostupan u tolikoj količini. Trenutno na stanju ima: {self.dostupna_kolicina}.")

    def __str__(self):
        return (f"Proizvod {self.naziv} pod šifrom {self.sifra} ima cijenu {self.cijena} te je dostupan "
                f"u količini {self.dostupna_kolicina}.")

# Instanciranje proizvoda
hrana1 = Hrana(1, "Jabuke", 3.50, 100)
hrana2 = Hrana(2, "Kruške", 4.00, 80)
hrana3 = Hrana(3, "Banane", 2.50, 150)
hrana4 = Hrana(4, "Narandže", 3.00, 120)
hrana5 = Hrana(5, "Jagode", 5.00, 60)

# Ispis broja instanciranih proizvoda
print(f"Broj različitih proizvoda: {Hrana.brojac_proizvoda}\n")

# Ispis instanciranih proizvoda
print(hrana1)
print(hrana2)
print(hrana3)
print(hrana4)
print(hrana5)

# Testiranje metoda povecaj_kolicinu i kupovina
hrana1.povecaj_kolicinu(50)
print("\nNakon povećanja količine:")
print(hrana1)

hrana1.kupovina(120)
print("\nNakon kupovine:")
print(hrana1)

hrana1.kupovina(50)  # Ova kupovina bi trebala prikazati poruku o nedostatku zaliha

