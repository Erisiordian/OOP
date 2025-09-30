class Nekretnina:
    def __init__(self, lokacija, velicina, cijena):
        self.lokacija = lokacija
        self.velicina = velicina
        self.cijena = cijena

    def povecaj_cijenu(self, postotak):
        self.cijena += self.cijena * (postotak / 100)

    def izracunaj_cijenu_kvadrata(self):
        return self.cijena / self.velicina


class Hotel(Nekretnina):
    def __init__(self, lokacija, velicina, cijena, broj_katova, broj_soba):
        super().__init__(lokacija, velicina, cijena)
        self.broj_katova = broj_katova
        self.broj_soba = broj_soba

    def __str__(self):
        return f"Hotel u {self.lokacija}, {self.velicina}m2, {self.cijena}€, {self.broj_katova} katova, {self.broj_soba} soba"


class Kuca(Nekretnina):
    def __init__(self, lokacija, velicina, cijena, broj_spavacih_soba, ima_garazu):
        super().__init__(lokacija, velicina, cijena)
        self.broj_spavacih_soba = broj_spavacih_soba
        self.ima_garazu = ima_garazu

    def __str__(self):
        return f"Kuca u {self.lokacija}, {self.velicina}m2, {self.cijena}€, {self.broj_spavacih_soba} sobe, garaža: {self.ima_garazu}"


hoteli = [Hotel("Zagreb", 500, 200000, 5, 50), Hotel("Split", 300, 150000, 3, 20)]
hoteli.sort(key=lambda x: x.broj_soba)

print("Najmanje soba:", hoteli[0])


