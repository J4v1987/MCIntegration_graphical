/*
Monte Carlo Integration Method Implementation
Integrates f(x) along [0,1) by means of the graphical method:
    1. Define rectangle [a,b]x[0,c] containing f(x) in [a,b]
    2. Generate N random points (x,y) in the rectangle
    3. Count k points below the curve f(x)
    4. Estimate area under curve as: I=S*(k/N), where S is the area of the rectangle

Preconditions:
    - Function f(x) must be defined within the code
    - Rectangle [a,b]x[0,c] must contain f(x) in [a,b]
    - c must be the maximum of f(x) in [a,b]
    - Number of events N must be provided by user input

Usage:
    - User to define function f(x) in the code at "<---INSERT function" comment
    - User to provide number of events N at runtime
    - User to ensure rectangle [a,b]x[0,c] contains f(x) in [a,b]
    - User to define rectangle boundaries a,b,c in the code

Drafter: Javier Alonzo ROMO LEON
Based on the works of:
    Prof. Christoph HARTNACK,
    with IMT Atlantique,
    Nantes, France.
*/

# include <stdlib.h>                            // features drand48()
# include <stdio.h>                             // features printf
# include <math.h>                              // features assorted math functions
int main(){                                 
int i;                                          // loop index
int k;                                          // Let k be the number of accepted events under the curve f(x)  
int N;                                          // Let N be the number of events within the rectangle [a,b]x[0,c]
double a,b,c, fx, mc_area;                      // Let [a,b] be the interval of integration, c the maximum of f(x) in [a,b], fx the function f(x), area the area under the curve f(x) after MC integration.
double x1,x2,p1,p2;                             // values x y, random numbers

a=0;b=1;c=1;                                    //<---Rectangle boundaries [a,b]x[0,c]
k=0;                                            //Initialisation of k (number of accepted events, under curve fx)

//Input data inquiry
printf("Enter number of N events:");
scanf ("%d",&N);                                   
printf ("\nCalculation using %d events\n",N);      

// loop on events
for (i=0; i<N; i++) {
    // Given random p1,p2 unitary coordinates (x,y in traditional mathematical parlance): 
    p1=drand48(); p2=drand48();                 // rand. num p1,p2
    // scale each to rectangle area proportions x1(p1),x2(p2):
    x1=a+(b-a)*p1;                              // def x in interval [a,b]
    x2=c*p2;                                    // def y in interval [0,c)
    // evaluate x1 in f(x):
    fx=pow(sin(x1*x1*x1),0.3333);               // <---INSERT function
    // if f(x1)>x2, accept event and sum to k:
    if(x2<fx){
    // k∝I, where I refers to the MC area under the curve f(x)
        k++;                         
    };                                          // condition (x,y) below fx
};                                              // end of the loop

// Debugging print-outs
//printf ("k points: %d \n",k);
//printf ("k/N ratio: %lf \n",static_cast<double>(k)/N);
//printf ("S: %lf \n",c*(b-a));

/* Monte Carlo Integration by graphical method:
    Let S be the surface of the rectangle defined by [a,b]x[0,c]
    ∵ k∝I ∧ S∝N
    ∴ I=S*(k/N)
*/
mc_area=(static_cast<double>(k)/N)*(c*(b-a));   // I=S*(k/N)=(c*(b-a))*(k/N)
printf ("MC area: %lf \n",mc_area);             // print-out
};                                              // end of program