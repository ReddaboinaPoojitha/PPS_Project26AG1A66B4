#include <stdio.h>
struct Blood { char group[5]; int units; };
struct Blood b[8]={{"A+",0},{"B+",0},{"O+",0},{"AB+",0},{"A-",0},{"B-",0},{"O-",0},{"AB-",0}};
void display() {
    for(int i=0;i<8;i++) printf("%s : %d units\n",b[i].group,b[i].units);
}
void update(int choice) {
    int i,u;
    printf("1.A+ 2.B+ 3.O+ 4.AB+ 5.A- 6.B- 7.O- 8.AB-\n");
    printf("Enter group number and units: "); scanf("%d%d",&i,&u);
    if(i<1||i>8||u<=0) { printf("Invalid input!\n"); return; }
    if(choice==1) b[i-1].units+=u;
    else if(b[i-1].units>=u) b[i-1].units-=u;
    else { printf("Insufficient stock!\n"); return; }
    printf("Updated successfully!\n");
}
int main() {
    int c; do { printf("\n1.Donate 2.Request 3.Display 4.Exit\n"); scanf("%d",&c);
    if(c==1||c==2) update(c); else if(c==3) display();
    else if(c!=4) printf("Invalid choice!\n"); } while(c!=4);
    return 0;
}
