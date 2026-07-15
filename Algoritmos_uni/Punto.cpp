/*
#include <bits/stdc++.h>
#include <graphics.h>
using namespace std;

int main(){
	int gdriver=DETECT, gmode, error, x0, y0, x1, y1;
	initgraph(&gdriver, &gmode, "c:\\turboc3\\bgi");
	
	putpixel(100, 100, WHITE);
	
	system("pause");
}


#include <bits/stdc++.h>
#include <graphics.h>

using namespace std;

int main(){
	
	//definimos variables. 
	
	int x,y;
	
	int gdriver=DETECT, gmode;
	
	// 1. Pedir los datos por consola antes de abrir la ventana gráfica
    cout << "--- Dibujando un Punto ---" << endl;
    cout << "Ingrese la coordenada X: ";
    cin >> x;
    cout << "Ingrese la coordenada Y: ";
    cin >> y;
    
    // Se inicializa el modo grafico. 
    
    initgraph(&gdriver, &gmode, "C:\\TURBOC3\\BGI");
    
    // 3. Dibujar el punto en la posición ingresada
    // Usamos WHITE (blanco) para que resalte en el fondo negro
    putpixel(x, y, WHITE);

	// Mensaje informativo en la consola
    cout << "Punto dibujado en (" << x << ", " << y << ")" << endl;
    
    system("pause");
    closegraph();
    
    return 0;
}



//colores aleatorios. 

#include <bits/stdc++.h>
#include <graphics.h>
#include <ctime> //manejo de tiempo. 

using namespace std;

int main(){
	
	
	// definimos variables. 
	
	int x,y;
	
	int gdriver=DETECT, gmode;
	
	
	// valores aleatorios. 
    srand(time(0));
	
	// Pedir coordenadas.
    cout << "Ingrese X: ";
    cin >> x;
    cout << "Ingrese Y: ";
    cin >> y;
	
	//Color aleatorio. 
	int color  = 1 + rand() % 15;
	
	//Inicializamos el modo grafio. 
	initgraph(&gdriver, &gmode, "C:\\TURBOC3\\BGI");
	
	//dibujamos el color. 
	putpixel(x, y, color);
	
	//Imprimir
	cout << "Se dibujo un punto con el color numero: " <<color<< endl;
	
	system("pause");
    closegraph();
    
	//fin del programa. 
	return 0;
}



//Cant de puntos aleatorios. 

#include <bits/stdc++.h>
#include <graphics.h>
#include <ctime> //manejo de tiempo.

using namespace std; 

int main(){
	
	// definimos variables. 
	
	int n;
	
	int gdriver=DETECT, gmode;
	
	//Inicializar la semilla para números aleatorios
    srand(time(0));
    
	// Pedir coordenadas.
	cout << "--- Generador de N Puntos ---" << endl;
    cout << "cant de puntos: ";
    cin >> n;
    
    
	//Inicializamos el modo grafio. 
	initgraph(&gdriver, &gmode, "C:\\TURBOC3\\BGI");
	
	// Ciclo para dibujar los n puntos 
	for(int i = 0; i<n; i++){
		
		//coordenadas aleatorias. 
		
		int x = rand() % 640;
		int y = rand() % 480;
		
		//color aleatorio. 
		int color = 1 + rand() % 15;
		
		//dibujar punto. 
		putpixel(x, y, color);
		
		cout << "Se han dibujado " << n << " puntos en la pantalla." << endl;

	}
	
	system("pause");
    closegraph();
	//fin del programa. 
	return 0; 
}



//Cant de puntos aleatorios. 

#include <bits/stdc++.h>
#include <graphics.h>
#include <ctime> //manejo de tiempo.
#include <conio.h> // Necesaria para kbhit()

using namespace std; 

int main(){
	
	
	int gdriver=DETECT, gmode;
	
	//Inicializar la semilla para números aleatorios
    srand(time(0));
    
	cout << "--- Generador Infinito de Puntos ---" << endl;
    cout << "Presiona CUALQUIER TECLA para detener el dibujo..." << endl;
    
	//Inicializamos el modo grafio. 
	initgraph(&gdriver, &gmode, "C:\\TURBOC3\\BGI");
	
	while (!kbhit()) {
        int x = rand() % 640;
        int y = rand() % 480;
        int color = 1 + rand() % 15;

        putpixel(x, y, color);
        
       delay(2);
    }
	
	getch(); // Para capturar la tecla que presionaste y que no se cierre de golpe
    closegraph();
	//fin del programa. 
	return 0; 
}



#include <bits/stdc++.h>
#include <graphics.h>
#include <conio.h>

using namespace std;

int main() {
    int gdriver = DETECT, gmode;
    srand(time(0));

    initgraph(&gdriver, &gmode, "C:\\TURBOC3\\BGI");

    while (!kbhit()) {
        int x = rand() % 640;
        int y = rand() % 480;
        int color = 1 + rand() % 15;

        // Cambiamos el tamaño aquí
        setcolor(color);
        setfillstyle(SOLID_FILL, color);
        
        // Dibujamos un "punto" de radio 4 para que sea bien visible
        fillellipse(x, y, 4, 4); 
        
        delay(10); 
    }

    closegraph();
    return 0;
}


#include <bits/stdc++.h>
#include <graphics.h>
#include <conio.h>

using namespace std;

int main() {
	
    int gdriver = DETECT, gmode;
    
    int x = 0;      // Posición inicial en X
    int y = 200;    // Posición fija en Y (mitad de pantalla)
    int velocidad = 5; // Cuántos píxeles se mueve cada vez

    initgraph(&gdriver, &gmode, "C:\\TURBOC3\\BGI");

    while (!kbhit()) {
        // 1. DIBUJAR el punto (o círculo para que se vea mejor)
        setcolor(WHITE);
        setfillstyle(SOLID_FILL, WHITE);
        fillellipse(x, y, 5, 5);

        // 2. ESPERAR un momento para que el ojo humano lo vea
        delay(30);

        // 3. BORRAR el punto pintándolo del color del fondo (NEGRO)
        setcolor(BLACK);
        setfillstyle(SOLID_FILL, BLACK);
        fillellipse(x, y, 5, 5);

        // 4. ACTUALIZAR la posición para el siguiente cuadro
        x = x + velocidad;

        // Si el punto se sale de la pantalla (640 píxeles), regresa al inicio
        if (x > 640) {
            x = 0;
        }
    }

    closegraph();
    return 0;
}




#include <bits/stdc++.h>
#include <graphics.h>
#include <cmath> // Necesaria para sin() y cos()

using namespace std;

int main() {
    int gdriver = DETECT, gmode;
    initgraph(&gdriver, &gmode, "C:\\TURBOC3\\BGI");

    int cx = 320, cy = 240; // Centro de la pantalla
    int r = 100;           // Radio (distancia del centro al punto)
    double angulo = 0;     // Ángulo inicial

    while (!kbhit()) {
        // 1. Calcular la nueva posición usando rotación
        // Convertimos el ángulo a radianes: grados * (PI / 180)
        int x = cx + r * cos(angulo * M_PI / 180);
        int y = cy + r * sin(angulo * M_PI / 180);

        // 2. Dibujar el punto
        putpixel(x, y, YELLOW);
        
        // 3. Pequeño retraso para ver el efecto
        delay(10);

        // 4. Aumentar el ángulo para que siga rotando
        angulo += 2; 

        if (angulo >= 360) angulo = 0; // Reiniciar al dar la vuelta completa
    }

    closegraph();
    return 0;
}

*/ 


//libreria.
#include <bits/stdc++.h>
#include <graphics.h>


using namespace std;

//cuerpo.
int main(){
	
	int gdriver=DETECT, gmode, error, x0, y0, x1, y1;
	
	int x = 200, y = 200;


	initgraph(&gdriver, &gmode, "c:\\turboc3\\bgi");
	
	x = x * 2; 
    y = y * 2;

	putpixel(x, y, WHITE);
	
	system("pause");
}
