#include <iostream>

#include "BibliotecaArbolBinarioBusqueda/ArbolBinarioBusqueda.h"
#include "BibliotecaArbolBinarioBusqueda/funcionesArbolBinarioBusqueda.h"

using namespace std;

void insertarEquilibrado(int *arr,NodoArbolBinarioBusqueda *&nodo,int ini,int fin) {
    if (ini>fin) return;
    int mid = (ini+fin)/2;
    plantarNodoArbolBinario(nodo,nullptr,{arr[mid]},nullptr);
    insertarEquilibrado(arr,nodo->izquierda,ini,mid-1);
    insertarEquilibrado(arr,nodo->derecha,mid+1,fin);
}

int main() {

    ArbolBinarioBusqueda arbol;
    construir(arbol);
    int arr[]={-5,1,5,8,12,16,19,22,66};
    int n=sizeof(arr)/sizeof(arr[0]);

    insertarEquilibrado(arr,arbol.raiz,0,n-1);
    recorrerPreOrden(arbol);
    cout<<endl;
    if (esEquilibrado(arbol)) cout<<"Si"<<endl;
    else cout<<"No"<<endl;

    return 0;
}
