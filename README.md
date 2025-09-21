# TP5 — Ford–Fulkerson (DFS) : Flot maximum sur réseau capacitaire

Ce projet implémente en C++ l’algorithme de **Ford–Fulkerson** pour calculer le **flot maximum** entre une **source `s`** et un **puits `t`** dans un graphe orienté pondéré par des **capacités**.  
La recherche de **chaînes augmentantes** est réalisée en **profondeur (DFS)** via la fonction `chaineaugmentante`.

---

## 🔍 Ce que fait le programme
- Représente un réseau par **matrices** :
  - `c` : matrice des **capacités** `c[i][j]`,
  - `f` : matrice du **flot courant** `f[i][j]` (initialement nulle).
- Cherche des **chaînes augmentantes** de `s` vers `t` (via `chaineaugmentante`).
- Calcule le **bottleneck** (valeur incrementale maximale) via `increment` et **met à jour** `f` et le **résiduel**.
- Accumule la valeur totale du **flot maximum** (`fordfulkerson` retourne `delta`).
- Affiche les matrices en sortie avec `affichage(c,f,n)`.

> Contrairement à Edmonds–Karp (BFS), ici la chaîne est trouvée par **DFS**, ce qui peut mener à un nombre différent d’itérations mais reste correct si les capacités sont **entières**.

---

## 📁 Fichiers et fonctions principales
- `src/main.cpp` — prépare des matrices d’exemple et appelle `fordfulkerson` puis `affichage`.
- `src/utilities.cpp` — implémentations de :
  - `affichage(int* c[], int* f[], int n)` : affiche les matrices,
  - `chaineaugmentante(...)` : recherche en profondeur d’un chemin augmentant,
  - `increment(...)` : calcule le delta et met à jour `f`/résiduel,
  - `fordfulkerson(...)` : boucle principale (accumule la valeur du flot).
- `src/utilities.h` — en-têtes (déclarations des fonctions).

---

## 🧱 Prérequis
- Compilateur **C++17**
- `make` (recommandé)

---

## ⚙️ Compilation
### Option A — avec `make`
```bash
make
```
👉 L’exécutable est généré dans `build/tp5`.

### Option B — sans `make`
```bash
g++ -std=c++17 -O2 -Isrc src/*.cpp -o tp5
```

---

## ▶️ Exécution & Exemple
Dans `main.cpp`, un **réseau** à `n = 6` sommets est défini, avec `s = 0` (source) et `t = 5` (puits).

Extrait de `main.cpp` (simplifié) :
```cpp
int matrice1[6][6] = {
    {0,6,6,0,0,0},
    {6,0,0,5,0,0},
    {6,0,0,4,3,0},
    {0,5,4,0,0,7},
    {0,0,3,0,0,4},
    {0,0,0,7,4,0}
};

int matrice2[6][6] = {0}; // flot initial à zéro

int* c[] = { &matrice1[0][0], &matrice1[1][0], &matrice1[2][0],
             &matrice1[3][0], &matrice1[4][0], &matrice1[5][0] };
int* f[] = { &matrice2[0][0], &matrice2[1][0], &matrice2[2][0],
             &matrice2[3][0], &matrice2[4][0], &matrice2[5][0] };

fordfulkerson(c, f, 6, 0, 5);
affichage(c, f, 6);
```

Exécution :
```bash
./build/tp5
```

Le programme affiche :
- la **valeur du flot maximum** (via un `cout` dans `fordfulkerson`),
- puis les matrices après calcul (capacités/résiduel et flot).

> 💡 Si tu veux charger un graphe depuis un fichier, ajoute une lecture d’entrée dans `main.cpp` et alimente `c` en conséquence.

---

## 📂 Arborescence
```
.
├── src/
│   ├── main.cpp
│   ├── utilities.cpp
│   └── utilities.h
├── Makefile
└── README.md
```

---

## 📝 Licence
Ajoute une licence (ex. **MIT**) si tu souhaites autoriser la réutilisation.
