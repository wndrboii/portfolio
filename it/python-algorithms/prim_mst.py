import math


def get_min(R, U):
    rm = (math.inf, -1, -1)
    for v in U:
        rr = min(R, key=lambda x: x[0] if (x[1] == v or x[2] == v) and (x[1] not in U or x[2] not in U) else math.inf)
        if rm[0] > rr[0]:
            rm = rr

    return rm


# lista krawędzi wykresu (Długość, wierzchołek 1, wierzchołek 2)
# pierwsza wartość jest zwracana, jeśli nie ma minimalnych krawędzi
R = [(math.inf, -1, -1), (13, 1, 2), (18, 1, 3), (17, 1, 4), (14, 1, 5), (22, 1, 6),
     (26, 2, 3), (19, 2, 5), (30, 3, 4), (22, 4, 6)]

N = 6     # liczba wierzchołków na wykresie
U = {1}   # zbior połączonych wierzchołków
T = []    

while len(U) < N:
    r = get_min(R, U)       # żebro o minimalnej wadze
    if r[0] == math.inf:    # jeśli nie ma żeber, to jest zbudowany
        break

    T.append(r)             # dodaj żebro
    U.add(r[1])             # dodaj wierzchołki do zbioru U
    U.add(r[2])

print(T)