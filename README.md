

# ***<p style="text-align:center;">Te amo</p>***
![Descripción de la imagen](quitze_gato_novia.png)

# Práctica 4: Algoritmos de ordenamiento

__Mencionar que todo metodo que toque se comento novia hermosa__

## COSAS A MENCIONAR (para Quitze)

Cree un archivo llamado merge_utils, esto debido a que habia codigo repetido en los archivos,:
- merge_sort
- merge_sort_modificado
- insertion_sort
- selection_sort.

Habla de que por buenas practicas de programacion, usaste el principio (DRY) Dont Repeat Yourself, investiga un poquito y ponselo para que tenga sentido.



### Modificaciones a merge_sort_modificado.h
    se modifico el metodo _*merge_sort_modificado.h*_
linea 
- 09    verificacion de caso base (evita que sea infinito)

- 11   metemos en la variable tam_actual el tamaño del arreglo

- 14   como se pide en la practica usamos un if para ver si es necesario usar un quickSort, de no ser necesario saltamos a la linea 32

- 32   calculamos la mitad del arreglo
- 34 llamada recursiva para la mitad del arreglo inicio-medio
- 35 llamada recursiva para la mitad del arreglo medio-final


### Modificaciones a ordenamiento.cpp
 se modifico el metodo _*experimentos*_


Linea 
- 49      Creacion de un for, se iterara cuantas veces lo pida la variable reps
- 52      Creacion del arreglo
- 54      Medira el tiempo que tarda en crearse el arreglo4
- 56      Estetico, mencionamos que creamos el arreglo y cuanto tardo en crearse el arreglo
- 60      Con una biblioteca, empezamos a contar (tiempo) para medir el tiempo de ejecucion
        de los algoritmos.
- 61      Creamos una variable para guardar el tiempo 
- 62      Creamos un puntero con el cual nos moveremos en las copias del arreglo
        (se hacen copias del arreglo original para organizarlos de 5 formas diferentes)


