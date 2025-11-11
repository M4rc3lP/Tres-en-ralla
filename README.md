# 🧩 Tres en ratlla

## 👥 Autors
- Nom 1  
- Nom 2  
- Nom 3  

## 🎮 Descripció del funcionament
El joc de **tres en ratlla** és un joc clàssic per a dos jugadors (X i O).  
L’objectiu és aconseguir col·locar tres marques iguals en línia (horitzontal, vertical o diagonal) en un tauler de 3x3.  

El programa:
1. Mostra el tauler inicial buit.  
2. Alterna els torns entre els dos jugadors.  
3. Comprova després de cada jugada si hi ha un guanyador o si el tauler és ple (empat).  
4. Mostra el resultat final i ofereix la possibilitat de tornar a jugar.  

## 🧠 Esquema del disseny descendent

**Programa principal**
- Inicialitzar el joc  
- Mentre no hi hagi guanyador ni empat:  
  - Mostrar el tauler  
  - Demanar la jugada al jugador actual  
  - Validar la jugada  
  - Actualitzar el tauler  
  - Comprovar si hi ha guanyador  
- Mostrar el resultat final  

## 🧩 Repartiment de tasques

| Membre | Tasca principal | Detalls |
|--------|-----------------|----------|
| Nom 1 | Lògica del joc | Implementació de comprovació de guanyador i empat |
| Nom 2 | Interfície i entrada d’usuari | Mostrar el tauler i demanar les jugades |
| Nom 3 | Estructura i integració | Programa principal i crida de funcions |

---

💡 **Nota:** El projecte pot implementar-se en qualsevol llenguatge de programació (Python, C++, Java...) seguint aquesta estructura modular.
