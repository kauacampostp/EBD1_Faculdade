#include <iostream>
using namespace std;


int contarPrimosAteN(int N) {
  if (N < 2) return 0;
  
  int resultado = 1; // Já conta o número 2, que é o único primo par

  for (int num = 3; num <= N; num += 2) {
    bool eh_primo = true;
    

    for (int divisor = 3; divisor * divisor <= num; divisor += 2){
      if ( num % divisor == 0){
        eh_primo = false;
        break;
      }
    }

    if (eh_primo)
    {
      resultado++;
    }
    

  }

  return resultado;
}


int main() {
  int testesPassados = 0;

  cout << "Teste 1: O resultado esperado é 4 e o valor retornado foi " << contarPrimosAteN(10) << endl;
 if (contarPrimosAteN(10) == 4) testesPassados++;

  cout << "Teste 2: O resultado esperado é 8 e o valor retornado foi "<< contarPrimosAteN(20) << endl;
 if (contarPrimosAteN(20) == 8) testesPassados++;

  cout << "Teste 3: O resultado esperado é 3 e o valor retornado foi " << contarPrimosAteN(5) << endl;
 if (contarPrimosAteN(5) == 3) testesPassados++;

  cout << "Teste 4: O resultado esperado é 0 e o valor retornado foi " << contarPrimosAteN(1) << endl;
 if (contarPrimosAteN(1) == 0) testesPassados++;

  cout << "Teste 5: O resultado esperado é 25 e o valor retornado foi " << contarPrimosAteN(100) << endl;
 if (contarPrimosAteN(100) == 25) testesPassados++;

  cout << "Sua implementação passou em " << testesPassados << " de 5 testes." << endl;

  return 0;
}