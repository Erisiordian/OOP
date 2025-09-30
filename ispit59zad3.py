# -*- coding: utf-8 -*-

class Kolac:
    def __init__(self, naziv, sastojci, cijena):
        self.naziv = naziv
        self.sastojci = sastojci
        self.cijena = cijena
    def nabroji_sastojke(self):
        for sastojak in self.sastojci:
            print(sastojak)
    def __str__(self):
       return f"{self.naziv}: {self.cijena} eur."
  
class Slasticarna(Kolac):
    def __init__(self, naziv, kolaci):
        self.naziv = naziv
        self.kolaci = kolaci
    def dodaj_kolac(self, kolac):
        self.kolaci.append(kolac)
    def menu(self):
        for kolac in self.kolaci:
            print(f"Ime: {kolac.naziv}, Cijena: {kolac.cijena}")
    def prosjecnacijena(self):
        cijena = 0
        brojac = 0
        for kolac in self.kolaci:
            cijena += kolac.cijena
            brojac += 1
        prosjek = cijena/brojac

        return prosjek
    
        
    def __str__(self):
        return f"Slasticarna {self.naziv} trenutno raspolaže s {len(self.kolaci)} kolača, čija prosječna cijena je: {self.prosjecnacijena()} eur."
        


if __name__ == "__main__":
    Kolac1 = Kolac("Pita od kompota", ["kompot", "pita od jabuka"], 30)
    Kolac2 = Kolac("Pita od pite", ["Pita", "pita od kruske", "Druga pita"], 45)
    Kolac3 = Kolac("Kolac od pite", ["Jaja", "pita od jabuka", "Perje", "Mamurčorba", "Meso"], 25)
    Kolac4 = Kolac("Cheesecake", ["Cheese", "Sir", "Cake"], 26)
    Kolac5 = Kolac("Mokoladna torta", ["Mokolada(Nasa zdravija zamjena za cokoladu)", "Smeda boja za hranu (Da izgleda kao cokoladna torta)", "Ona neka stvarcica s okusom sto smo nasli u granapu(Mozete i sami pretpostaviti zasto)"], 1)
    Kolac6 = Kolac("Pita od makarona sa sirom", ["Pita", "zvoncici", "Druga pita"], 20)
    Kolac1.nabroji_sastojke()
    Kolac2.nabroji_sastojke()
  #  print(Kolac1)
    print(Kolac1)
    print(Kolac4)
    
    
    Slasticarna1 = Slasticarna("Vreli kolaci", [Kolac1, Kolac2])
    Slasticarna1.dodaj_kolac(Kolac6)
    Slasticarna2 = Slasticarna("Insert Name of Slasticarna Here", [Kolac3, Kolac4, Kolac5])
    print(Slasticarna1)
    Slasticarna1.menu()
    
    
    