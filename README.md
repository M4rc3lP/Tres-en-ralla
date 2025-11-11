# Tres en ratlla

## Autors
- Marcel
- Carlos

## Descripció del funcionament
El joc de **tres en ratlla** és un joc clàssic per a dos jugadors (X i O).  
L’objectiu és aconseguir col·locar tres marques iguals en línia (horitzontal, vertical o diagonal) en un tauler de 3x3.  

El programa:
1. Mostra el tauler inicial buit.  
2. Alterna els torns entre els dos jugadors.  
3. Comprova després de cada jugada si hi ha un guanyador o si el tauler és ple (empat).  

## Esquema del disseny descendent

**Programa principal**
- Inicialitzar el joc  
- Mentre no hi hagi guanyador ni empat:  
  - Mostrar el tauler  
  - Demanar la jugada al jugador actual  
  - Validar la jugada  
  - Actualitzar el tauler  
  - Comprovar si hi ha guanyador  
- Mostrar el resultat final  

## Repartiment de tasques

| Membre | Tasques principals | Detalls |
|--------|--------------------|----------|
| **Marcel** | Control del joc i interacció amb l’usuari | Implementació de la funció principal `jugarPartida()`, gestió dels torns, validació de jugades i mostra del resultat final. Ha definit aquestes funcions al fitxer `marcel.h`. |
| **Carlos** | Lògica interna i gestió del tauler | Creació i manteniment del tauler (`inicializarTablero()`, `mostrarTablero()`), canvi de torn (`cambiarTurno()`), comprovació de guanyador (`hayGanador()`) i detecció d’empat (`tableroLleno()`). Ha definit aquestes funcions al fitxer `carlos.h`. |


---
