/*Q7(4): Create a union containing 6 strings: name, home_address, hostel_address, city, 
state and zip. Write a C program to display your present address. */
#include <stdio.h>
#include <string.h>

union AddressUnion {
    char name[50];
    char home_address[100];
    char hostel_address[100];
    char city[50];
    char state[50];
    char zip[10];
};

struct Address {
    char name[50];
    char home_address[100];
    char hostel_address[100];
    char city[50];
    char state[50];
    char zip[10];
};

int main() {
    struct Address myAddress;

    printf("Enter your name: ");
    fgets(myAddress.name, sizeof(myAddress.name), stdin);

    printf("Enter your home address: ");
    fgets(myAddress.home_address, sizeof(myAddress.home_address), stdin);

    printf("Enter your hostel address: ");
    fgets(myAddress.hostel_address, sizeof(myAddress.hostel_address), stdin);

    printf("Enter your city: ");
    fgets(myAddress.city, sizeof(myAddress.city), stdin);

    printf("Enter your state: ");
    fgets(myAddress.state, sizeof(myAddress.state), stdin);

    printf("Enter your ZIP code: ");
    fgets(myAddress.zip, sizeof(myAddress.zip), stdin);

    printf("\n--- Present Address ---\n");
    printf("Name: %s", myAddress.name);
    printf("Hostel Address: %s", myAddress.hostel_address);
    printf("City: %s", myAddress.city);
    printf("State: %s", myAddress.state);
    printf("ZIP Code: %s", myAddress.zip);

    return 0;
}
