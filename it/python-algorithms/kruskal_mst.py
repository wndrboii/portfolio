R = [(13, 1, 2), (18, 1, 3), (17, 1, 4), (14, 1, 5), (22, 1, 6),
     (26, 2, 3), (22, 2, 5), (3, 3, 4), (19, 4, 6)]

Rs = sorted(R, key=lambda x: x[0])
U = set()   # Zbiór połączonych wierzchołków
D = {}      # Słownik dla grup izolowanych wierzchołków
T = []      # Lista krawędzi drzewa rozpinającego

for r in Rs:
    if r[1] not in U or r[2] not in U:  # Sprawdzenie, czy nie powstanie cykl w drzewie rozpinającym
        if r[1] not in U and r[2] not in U:  # Jeśli żadne z wierzchołków nie jest połączone, to
            D[r[1]] = [r[1], r[2]]          # Tworzymy wpis w słowniku z numerami wierzchołków
            D[r[2]] = D[r[1]]               # I powiązujemy je z tą samą listą wierzchołków
        else:                           # W przeciwnym razie
            if not D.get(r[1]):             # Jeśli w słowniku nie ma pierwszego wierzchołka, to
                D[r[2]].append(r[1])        # Dodajemy pierwszy wierzchołek do listy
                D[r[1]] = D[r[2]]           # I tworzymy wpis w słowniku z numerem pierwszego wierzchołka
            else:
                D[r[1]].append(r[2])        # W przeciwnym razie, robimy to samo dla drugiego wierzchołka
                D[r[2]] = D[r[1]]

        T.append(r)             # Dodajemy krawędź do drzewa rozpinającego
        U.add(r[1])             # Dodajemy wierzchołki do zbioru U
        U.add(r[2])

for r in Rs:    # Przechodzimy po krawędziach drugi raz i łączymy rozłączne grupy wierzchołków
    if r[2] not in D[r[1]]:     # Jeśli wierzchołki należą do różnych grup, łączymy je
        T.append(r)             # Dodajemy krawędź do drzewa rozpinającego
        gr1 = D[r[1]]
        D[r[1]] += D[r[2]]      # Łączymy listy dwóch grup wierzchołków
        D[r[2]] += gr1

print(T)