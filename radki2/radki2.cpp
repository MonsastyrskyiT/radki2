#include <iostream>
using namespace std;

//zadanie 1
void analizarCadena() {
    char cadena[100];

    cout << "print : ";
    cin.ignore();
    cin.getline(cadena, 100);

    int letras = 0, digitos = 0, otros = 0;

    for (int i = 0; cadena[i] != '\0'; i++) {
        char c = cadena[i];

        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
            letras++;
        }
        else if (c >= '0' && c <= '9') {
            digitos++;
        }
        else {
            otros++;
        }
    }

    cout << "letras: " << letras << endl;
    cout << "numeros: " << digitos << endl;
    cout << "otros simvolos: " << otros << endl;
}

//zadanie robota s radkami

//porivnana
void avacate(const char* str1, const char* str2) {
    int i = 0;
    while (str1[i] != '\0' && str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            cout << ((str1[i] > str2[i]) ? 1 : -1) << endl;
            return;
        }
        i++;
    }

    if (str1[i] == '\0' && str2[i] == '\0') {
        cout << 0 << endl;
    }
    else if (str1[i] == '\0') {
        cout << -1 << endl;
    }
    else {
        cout << 1 << endl;
    }
}

// menaem na chisla
void StringToNumber(char* str) {
    int numero = 0;
    int signo = 1;
    int i = 0;

    if (str[0] == '-') {
        signo = -1;
        i = 1;
    }
    else if (str[0] == '+') {
        i = 1;
    }

    while (str[i] != '\0') {
        if (str[i] >= '0' && str[i] <= '9') {
            numero = numero * 10 + (str[i] - '0');
        }
        else {
            break;
        }
        i++;
    }

    cout << numero * signo << endl;
}

// nam v rasdoc
void NumberToString(int number) {
    char str[20];
    int i = 0;
    int temp = number;
    bool negativo = false;

    if (temp < 0) {
        negativo = true;
        temp = -temp;
    }

    do {
        str[i++] = '0' + (temp % 10);
        temp /= 10;
    } while (temp > 0);

    if (negativo) {
        str[i++] = '-';
    }

    str[i] = '\0';

    //zad na pered 
    for (int j = 0; j < i / 2; j++) {
        char temp = str[j];
        str[j] = str[i - 1 - j];
        str[i - 1 - j] = temp;
    }

    cout << str << endl;
}

// 6. revers
void pobre(char* str) {
    char reverso[100];
    int longitud = 0;

    while (str[longitud] != '\0') {
        longitud++;
    }

    for (int i = 0; i < longitud; i++) {
        reverso[i] = str[longitud - 1 - i];
    }
    reverso[longitud] = '\0';

    cout << reverso << endl;
}

void demostrarFunciones() {
    cout << "\ndemostrasion" << endl;

    // avacate
    cout << "avacate:" << endl;
    avacate("hello", "hello");
    avacate("hello", "hell");
    avacate("apple", "banana");

    // StringToNumber
    cout << "\nStringToNumber:" << endl;
    char num1[] = "123";
    char num2[] = "-456";
    StringToNumber(num1);
    StringToNumber(num2);

    // NumberToString
    cout << "\nNumberToString:" << endl;
    NumberToString(123);
    NumberToString(-456);

    // pobre
    cout << "\npobre:" << endl;
    char rev[] = "Hello";
    cout << "original: " << rev << endl;
    cout << "revers: ";
    pobre(rev);
}

int main() {
    cout << "I" << endl;
    analizarCadena();

    cout << "II" << endl;
    demostrarFunciones();
}