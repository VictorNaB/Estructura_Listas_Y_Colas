/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/Classes/Class.java to edit this template
 */
package ED.util;

/**
 *
 * @author pertu1019
 */
public class Vectores {
    public static void main(String[] args) {
        int vec[]=new int[1000];
        int n= 10;
        generarDatos(vec,n);
        mostrar(vec,n);
        burbuja(vec,n);
        System.out.println("------------------------------------------");
        seleccion(vec, n);
        mostrar(vec,n);
       

    }

    private static void generarDatos(int[] vec, int n) {
        for (int i = 0; i < n; i++) {
            vec[i] = (int) (Math.random() * 200);
        }
    }

    private static void mostrar(int[] vec, int n) {
         for (int i = 0; i < n; i++) {
             System.out.print(" " + vec[i]);
        }
    }

    private static void burbuja(int[] vec, int n) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n-1; j++) {
                if(vec[j]>vec[j+1]){
                    int t = vec[j];
                    vec[j] = vec[j+1];
                    vec[j+1] = t;
                }
                
            }
            
        }
    }

    private static void seleccion(int[] vec, int n) {
        for (int i = 0; i < n; i++) {
            int menor=vec[i];
            int imen=i;
            for (int j = i+1; j < n; j++) {
                if(vec[j]<menor){
                    menor=vec[j];
                    imen=j;
                }
            }
            int t=vec[i];
            vec[i]=vec[imen];
            vec[imen]=t;
            
        }
    }
    
    
    
}
