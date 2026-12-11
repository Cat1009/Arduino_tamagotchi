#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <EEPROM.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1

//------------------------------------------------------------------
//PANTALLA
  Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

  //Egg
    const uint8_t egg1 [] PROGMEM = { //full
      0x00, 0x00, 0x07, 0xe0, 0x0f, 0xf0, 0x1f, 0xf8, 0x1f, 0x98, 0x3f, 0x9c, 0x3f, 0xfc, 0x7f, 0xfe, 
      0x7f, 0xfe, 0x67, 0xfe, 0x67, 0xce, 0x7f, 0xce, 0x7f, 0xfe, 0x3f, 0xfc, 0x1f, 0xf8, 0x00, 0x00
    };
    const uint8_t egg2 [] PROGMEM = {
      0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x0f, 0xf0, 0x1f, 0xf8, 0x3f, 0x9c, 0x7f, 0x9e, 
      0x7f, 0xfe, 0x67, 0xfe, 0x67, 0xce, 0x7f, 0xce, 0x7f, 0xfe, 0x3f, 0xfc, 0x1f, 0xf8, 0x00, 0x00
    };

  //Sprites
    const uint8_t sprite0 [] PROGMEM = {
      0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xe7, 0xe7, 0xe7, 0xe7, 0xe7, 0xe7, 0xe7, 0xe7, 0xff, 0xff, 
	    0xff, 0xff, 0xef, 0xf7, 0xf0, 0x0f, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff
    };
    const uint8_t sprite1 [] PROGMEM = {
      0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xe7, 0xe7, 0xff, 0xff, 
      0xff, 0xff, 0xef, 0xf7, 0xf0, 0x0f, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff
    };

  //Comer
    const uint8_t bocaAbierta [] PROGMEM = {
      0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xe7, 0xe7, 0xe7, 0xe7, 0xe7, 0xe7, 0xe7, 0xe7, 0xff, 0xff, 
      0xf0, 0x0f, 0xe0, 0x07, 0xe0, 0x07, 0xf0, 0x0f, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff
    };
    const uint8_t bocaCerrada [] PROGMEM = {
      0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xe7, 0xe7, 0xe7, 0xe7, 0xe7, 0xe7, 0xe7, 0xe7, 0xff, 0xff, 
      0xff, 0xff, 0xff, 0xff, 0xe0, 0x03, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff
    };
    const uint8_t manzana1 [] PROGMEM = {
      0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 0x00, 0xc0, 0x3c, 0xbc, 0x3f, 0xfc, 0x3f, 0xfc, 
      0x3f, 0xfc, 0x3f, 0xfc, 0x3f, 0xfc, 0x3f, 0xfc, 0x3f, 0xfc, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
    };
    const uint8_t manzana2 [] PROGMEM = {
      0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 0x00, 0xc0, 0x3c, 0x80, 0x3f, 0xc0, 0x3f, 0x80, 
      0x3f, 0x80, 0x3f, 0x80, 0x3f, 0x80, 0x3f, 0x80, 0x3f, 0xc0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
    };
    const uint8_t manzana3 [] PROGMEM = {
      0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 0x00, 0xc0, 0x00, 0x80, 0x03, 0xc0, 0x01, 0x80, 
      0x01, 0x80, 0x01, 0x80, 0x01, 0x80, 0x01, 0x80, 0x03, 0xc0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
    };

  //Estado
    const uint8_t corazonLleno [] PROGMEM = {
      0x36, 0x00, 0x7f, 0x00, 0xff, 0x80, 0xff, 0x80, 0xff, 0x80, 0x7f, 0x00, 0x3e, 0x00, 0x1c, 0x00, 
      0x08, 0x00
    };
    const uint8_t corazonMedio [] PROGMEM = {
      0x36, 0x00, 0x79, 0x00, 0xf0, 0x80, 0xf0, 0x80, 0xf0, 0x80, 0x71, 0x00, 0x32, 0x00, 0x14, 0x00, 
      0x08, 0x00
    };
    const uint8_t corazonVacio [] PROGMEM = {
      0x36, 0x00, 0x49, 0x00, 0x80, 0x80, 0x80, 0x80, 0x80, 0x80, 0x41, 0x00, 0x22, 0x00, 0x14, 0x00, 
      0x08, 0x00
    };

  //Remedio
    const uint8_t pastilla [] PROGMEM = {
      0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x3f, 0xfc, 0x40, 0xfe, 0x80, 0xff, 0x80, 0xff, 
      0x80, 0xff, 0x80, 0xff, 0x80, 0xff, 0x40, 0xfe, 0x3f, 0xfc, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
    };
    const uint8_t healthP [] PROGMEM = {
      0x18, 0x00, 0x18, 0x00, 0x7e, 0x00, 0x7e, 0x00, 0x18, 0xc0, 0x18, 0xc0, 0x03, 0xf0, 0x03, 0xf0, 
      0x30, 0xc0, 0x30, 0xc0, 0xfc, 0x00, 0xfc, 0x00, 0x30, 0x00, 0x30, 0x00, 0x00, 0x00, 0x00, 0x00
    };

  //Jugar
    const uint8_t mirarDerecha [] PROGMEM = {
      0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xf3, 0xff, 0xf3, 0xff, 0xf3, 0xff, 0xf3, 0xff, 0xff, 
      0xff, 0xff, 0xff, 0xdf, 0xff, 0xe0, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff
    };
    const uint8_t mirarIzquierda [] PROGMEM = {
      0xff, 0xff, 0xff, 0xff, 0xdf, 0xff, 0xcf, 0xff, 0xcf, 0xff, 0xcf, 0xff, 0xcf, 0xff, 0xff, 0xff, 
      0xff, 0xff, 0xfb, 0xff, 0x07, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff
    };
    const uint8_t flechaDerecha [] PROGMEM = {
      0x00, 0x00, 0x00, 0x00, 0x00, 0x20, 0x00, 0x30, 0x00, 0x38, 0xff, 0xfc, 0xff, 0xfe, 0xff, 0xff, 
      0xff, 0xff, 0xff, 0xfe, 0xff, 0xfc, 0x00, 0x38, 0x00, 0x30, 0x00, 0x20, 0x00, 0x00, 0x00, 0x00
    };
    const uint8_t flechaIzquierda [] PROGMEM = {
      0x00, 0x00, 0x00, 0x00, 0x04, 0x00, 0x0c, 0x00, 0x1c, 0x00, 0x3f, 0xff, 0x7f, 0xff, 0xff, 0xff, 
      0xff, 0xff, 0x7f, 0xff, 0x3f, 0xff, 0x1c, 0x00, 0x0c, 0x00, 0x04, 0x00, 0x00, 0x00, 0x00, 0x00
    };

  //Dormir
    const uint8_t zzz [] PROGMEM = {
      0x00, 0x0f, 0x1e, 0x02, 0x04, 0x04, 0x08, 0x0f, 0x1e, 0x00, 0x00, 0x00, 0x00, 0x78, 0x00, 0x10, 
      0x00, 0x20, 0x00, 0x78, 0x00, 0x00, 0x3c, 0x00, 0x08, 0x00, 0x10, 0x00, 0x3c, 0x00, 0x00, 0x00
    };
    const uint8_t lamparaP [] PROGMEM = {
      0x07, 0xe0, 0x0f, 0xf0, 0x0f, 0xf0, 0x1f, 0xf8, 0x1f, 0xf8, 0x3f, 0xfc, 0x3f, 0xfc, 0x7f, 0xfe, 
      0x7f, 0xfe, 0xff, 0xff, 0xff, 0xff, 0x03, 0xc4, 0x03, 0xc4, 0x03, 0xc4, 0x03, 0xc0, 0x0f, 0xf0
    };
    const uint8_t lamparaA [] PROGMEM = {
      0x07, 0xe0, 0x08, 0x10, 0x08, 0x10, 0x10, 0x08, 0x10, 0x08, 0x20, 0x04, 0x20, 0x04, 0x40, 0x02, 
      0x40, 0x02, 0x80, 0x01, 0xff, 0xff, 0x03, 0xc4, 0x03, 0xc4, 0x03, 0xc0, 0x03, 0xc0, 0x0f, 0xf0
    };
    const uint8_t bostezo [] PROGMEM = {
      0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xe7, 0xe7, 0xff, 0xff, 
	    0xf0, 0x0f, 0xe0, 0x07, 0xe0, 0x07, 0xf0, 0x0f, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff
    };

  //Muerte
    const uint8_t muerte [] PROGMEM = {
      0xff, 0xff, 0xff, 0xff, 0xd7, 0xeb, 0xd7, 0xeb, 0xef, 0xf7, 0xd7, 0xeb, 0xd7, 0xeb, 0xff, 0xff, 
	    0xff, 0xff, 0xff, 0xff, 0xc0, 0x03, 0xff, 0xab, 0xff, 0xab, 0xff, 0xbb, 0xff, 0xc7, 0xff, 0xff
    };
    const uint8_t calavera [] PROGMEM = {
      0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x3f, 0x80, 0x40, 0x40, 0x80, 0x20, 0x91, 0x20, 0x91, 0x20, 
	    0x80, 0x20, 0xc0, 0x60, 0x20, 0x80, 0x15, 0x00, 0x15, 0x00, 0x15, 0x00, 0x00, 0x00, 0x00, 0x00
    };
    const uint8_t rip [] PROGMEM = {
      0x1f, 0xf8, 0x20, 0x04, 0x40, 0x02, 0x80, 0x01, 0x80, 0x01, 0xbd, 0xbd, 0xa5, 0xa5, 0xa5, 0xa5, 
	    0xb9, 0xbd, 0xa5, 0xa1, 0xa5, 0xa1, 0xa5, 0xa1, 0x80, 0x01, 0x80, 0x01, 0x80, 0x01, 0xff, 0xff
    };
  //Advertencia
    const uint8_t advertencia [] PROGMEM = {
      0xff, 0xff, 0xff, 0xff, 0x7f, 0xfe, 0x3f, 0xfc, 0x1f, 0xf8, 0x0f, 0xf0, 0x07, 0xe0, 0x03, 0xc0, 
	    0x01, 0x80, 0x00, 0x00, 0x01, 0x80, 0x03, 0xc0, 0x07, 0xe0, 0x07, 0xe0, 0x03, 0xc0, 0x01, 0x80
    };
  bool frame = false;
  unsigned long ultimoCambio = 0;

  void dibujarMascota() {
    if (frame) {
    display.drawBitmap( 56, 24, sprite1, 16, 16, SSD1306_WHITE);
    } else {
    display.drawBitmap( 56, 24, sprite0, 16, 16, SSD1306_WHITE);
    }
  }

  void actualizarAnimacion() {
      if (millis() - ultimoCambio >= 500) {
          frame = !frame;
          ultimoCambio = millis();
      }
  }
//------------------------------------------------------------------

//------------------------------------------------------------------
//BUZZER
  void sonidoNacimiento() {
    sonido(466.16, 250); //A# 4
    delay(250);
    noTone(11);
    delay(100);
    
    sonido(466.16, 250); //A# 4
    delay(250);
    noTone(11);
    delay(100);

    sonido(440, 500); //A 4
    delay(500);
    noTone(11);
    delay(100);

    sonido(349.23, 500); //F 4
    delay(500);
    noTone(11);
    delay(100);

    sonido(392, 500); //G 4
    delay(500);
    noTone(11);
    delay(100);

    sonido(349.23, 500); //F 4
    delay(500);
    noTone(11);
    delay(100);
  }
  void sonidoMuerte() {
    sonido(174.61, 500); //F 3
    delay(500);
    noTone(11);
    delay(100);

    sonido(164.81, 500); //E 3
    delay(500);
    noTone(11);
    delay(100);

    sonido(164.81, 500); //E 3
    delay(500);
    noTone(11);
    delay(100);

    sonido(146.83, 500); //D 3
    delay(500);
    noTone(11);
    delay(100);

    sonido(146.83, 500); //D 3
    delay(500);
    noTone(11);
    delay(100);

    sonido(130.81, 500); //C 3
    delay(500);
    noTone(11);
    delay(100);
  }
  void sonidoAlerta() {
    sonido(123.47, 500); //B 2
    delay(500);
    noTone(11);
    delay(100);

    sonido(146.83, 500); //D 3
    delay(500);
    noTone(11);
    delay(100);

    sonido(164.81, 500); //E 3
    delay(500);
    noTone(11);
    delay(100);

    delay(600); //Silencio

    sonido(123.47, 500); //B 2
    delay(500);
    noTone(11);
    delay(100);

    sonido(146.83, 500); //D 3
    delay(500);
    noTone(11);
    delay(100);

    sonido(164.81, 500); //E 3
    delay(500);
    noTone(11);
    delay(100);
  }
  void sonidoAlertaSalud() {
    sonido(110, 500); // A 2
    delay(500);
    noTone(11);
    delay(100);

    sonido(110, 250); // A 2
    delay(250);
    noTone(11);
    delay(100);

    sonido(116.54, 250); // A# 2
    delay(250);
    noTone(11);
    delay(100);

    sonido(130.81, 500); // C 3
    delay(500);
    noTone(11);
    delay(100);

    sonido(174.61, 500); // F 3
    delay(500);
    noTone(11);
    delay(100);

    sonido(146.83, 500); // D 3
    delay(500);
    noTone(11);
    delay(100);

    delay(600); // Silencio

    sonido(130.81, 500); // C 3
    delay(500);
    noTone(11);
    delay(100);
  }
  void sonidoGanarJuego() {
    sonido(130.81, 500); // C 3
    delay(500);
    noTone(11);
    delay(100);

    sonido(146.83, 500); // D 3
    delay(500);
    noTone(11);
    delay(100);

    sonido(164.81, 500); //E 3
    delay(500);
    noTone(11);
    delay(100);

    sonido(174.61, 500); //F 3
    delay(500);
    noTone(11);
    delay(100);
  }
  void sonidoPerderJuego() {
    sonido(174.61, 500); //F 3
    delay(500);
    noTone(11);
    delay(100);

    sonido(164.81, 500); //E 3
    delay(500);
    noTone(11);
    delay(100);

    sonido(146.83, 500); // D 3
    delay(500);
    noTone(11);
    delay(100);

    sonido(130.81, 500); // C 3
    delay(500);
    noTone(11);
    delay(100);
  }
//------------------------------------------------------------------

//------------------------------------------------------------------
//CRIATURITA
  class Criaturita {
    public:
      int hambre;
      int diversion;
      int energia;
      int salud;

      int edad;
      bool vivo;

      Criaturita() {
        hambre = 100;
        diversion = 100;
        energia = 100;
        salud = 100;

        edad = 0;
        vivo = true;
      }
  };
  Criaturita criaturita;

  void animacionNacimiento () {
    for (int i = 0; i < 10; i++) {
      display.clearDisplay();
      display.drawBitmap( 56, 24, egg1, 16, 16, SSD1306_WHITE);
      display.display();
      delay(1000);

      display.clearDisplay();
      display.drawBitmap( 56, 24, egg2, 16, 16, SSD1306_WHITE);
      display.display();
      delay(1000);
    }
    display.clearDisplay();
    sonidoNacimiento();
  }

  void modificarValor(int &valor, int cambio) {
    int nuevoValor = valor + cambio;
    if (nuevoValor < 0)
        nuevoValor = 0;
    if (nuevoValor > 100)
        nuevoValor = 100;
    valor = nuevoValor;
  }

  enum EstadoJuego {
      IDLE,
      MENU,
      COMER,
      JUGAR,
      REMEDIO,
      DORMIR,
      ESTADO,
      CONFIGURACION,
      MUERTE
  };
  EstadoJuego estadoActual = IDLE;
//------------------------------------------------------------------

//------------------------------------------------------------------
//TIEMPO
  bool advertenciaNoSalud = false;
  bool advertenciaSalud = false;
  bool primera = true;
  bool primeraSalud = true;

  unsigned long ultimoTiempo = 0;
  unsigned long tiempoEntrarEstado = 0;
  const unsigned long INTERVALO = 240000;
  void chequearVivo () { 
    if (criaturita.salud == 0) { 
      sonidoMuerte();
      estadoActual = MUERTE; 
    } 
  }
  void actualizarTiempo() {
    if(millis() - ultimoTiempo >= INTERVALO){
      ultimoTiempo = millis();

      if(estadoActual != DORMIR) {
        modificarValor(criaturita.hambre, -2);
        modificarValor(criaturita.diversion, -2);
        modificarValor(criaturita.energia, -1);

        if(criaturita.hambre==0||criaturita.diversion==0||criaturita.energia==0){
          modificarValor(criaturita.salud, -5);
          chequearVivo();
        } else {
          modificarValor(criaturita.salud, -1);
          chequearVivo();
        }
        EEPROM.put(1, criaturita);
      } else {
        modificarValor(criaturita.energia, +2);
        EEPROM.put(1, criaturita);
      }

      //Advertencias
      if(criaturita.hambre<=10||criaturita.diversion<=10||criaturita.energia<=10){
        advertenciaNoSalud = true;
      } else {
        advertenciaNoSalud = false;
        primera = true;
      };
      if (criaturita.salud<=10) {
        advertenciaSalud = true;
      } else {
        advertenciaSalud = false;
        primeraSalud = true;
      }
    }
  }

  void actualizarAdvertencia() {
    if(advertenciaNoSalud) {
      if(primera){
        sonidoAlerta();
        primera = false;
      }
      display.drawBitmap(96, 0, advertencia, 16, 16, SSD1306_WHITE);
      display.display();
    };
    if(advertenciaSalud) {
      if(primeraSalud) {
        sonidoAlertaSalud();
        primeraSalud = false;
      }
      display.drawBitmap(112, 0, advertencia, 16, 16, SSD1306_WHITE);
      display.display();
    }
  }
//------------------------------------------------------------------

//------------------------------------------------------------------
//BOTONES
  //Registro donde estan los botones
  const int BOTON_IZQ = 7;
  const int BOTON_OK  = 6;
  const int BOTON_DER = 5;

  // Estado anterior de cada botón
  bool estadoAnteriorIzq = HIGH;
  bool estadoAnteriorOK  = HIGH;
  bool estadoAnteriorDer = HIGH;

  // Eventos del frame actual
  bool izquierdaPresionado = false;
  bool okPresionado = false;
  bool derechaPresionado = false;

  bool botonPresionado(int pin) {
    return digitalRead(pin) == LOW;
  }
  bool botonFuePresionado(int pin, bool &estadoAnterior) {
    bool estadoActual = digitalRead(pin);
    bool fuePresionado = (estadoAnterior == HIGH && estadoActual == LOW);
    estadoAnterior = estadoActual;
    return fuePresionado;
  }

  void leerBotones() {

    izquierdaPresionado = botonFuePresionado(BOTON_IZQ, estadoAnteriorIzq);
    okPresionado = botonFuePresionado(BOTON_OK, estadoAnteriorOK);
    derechaPresionado = botonFuePresionado(BOTON_DER, estadoAnteriorDer);

      if (izquierdaPresionado) {
        sonido(1500,50);
      }
      if (okPresionado) {
        sonido(1500,50);
      }
      if (derechaPresionado) {
        sonido(1500,50);
      }
  }
//------------------------------------------------------------------

//------------------------------------------------------------------
//MENU
  const char* opcionesMenu[] = {
      "Comida",
      "Juego",
      "Remedio",
      "Dormir",
      "Estado",
      "Configuracion"
  };
  const int CANT_OPCIONES = 6;
 
  int opcionSeleccionada = 0;
  void dibujarMenu() {
    display.setTextSize(1);
    display.setTextColor(SSD1306_WHITE);

    for(int i = 0; i < CANT_OPCIONES; i++) {
      display.setCursor(0, i * 10);

        if(i == opcionSeleccionada)
            display.print(F("> "));
        else
            display.print(F("  "));
        display.println(opcionesMenu[i]);
    }
  }

  void actualizarIdle() {
    if(okPresionado) {
      estadoActual = MENU;
    }
  }

  bool empiezaDormir = true;
  bool despertando = false;
  void seleccionarOpcion() {
    switch (opcionSeleccionada) {
      case 0:
        estadoActual = COMER;
        break;
      case 1:
        estadoActual = JUGAR;
        break;
      case 2:
        estadoActual = REMEDIO;
        break;
      case 3:
        estadoActual = DORMIR;
        empiezaDormir = true;
        despertando = false;
        break;
      case 4:
        estadoActual = ESTADO;
        tiempoEntrarEstado = millis();
        break;
      case 5:
        estadoActual = CONFIGURACION;
        break;
    }
  }
  void actualizarMenu() {
    if(izquierdaPresionado){
      opcionSeleccionada--;
      if(opcionSeleccionada < 0){
        opcionSeleccionada = CANT_OPCIONES - 1;
      }
    }
    if(derechaPresionado){
      opcionSeleccionada++;
      if(opcionSeleccionada >= CANT_OPCIONES){
        opcionSeleccionada = 0;
      }
    }
    if(okPresionado){
      seleccionarOpcion();
    }
  }
//------------------------------------------------------------------

//------------------------------------------------------------------
//COMER
  void dibujarComer(){
    display.clearDisplay();
    display.drawBitmap(56, 24, sprite0, 16, 16, SSD1306_WHITE);
    display.drawBitmap(112, 8, manzana1, 16, 16, SSD1306_WHITE);
    display.display();
    sonido(300,50);
    delay(300);

    display.clearDisplay();
    display.drawBitmap(56, 24, sprite0, 16, 16, SSD1306_WHITE);
    display.drawBitmap(99, 16, manzana1, 16, 16, SSD1306_WHITE);
    display.display();
    sonido(300,50);
    delay(300);

    display.clearDisplay();
    display.drawBitmap(56, 24, sprite0, 16, 16, SSD1306_WHITE);
    display.drawBitmap(86, 24, manzana1, 16, 16, SSD1306_WHITE);
    display.display();
    sonido(300,50);
    delay(300);

    display.clearDisplay();
    display.drawBitmap(56, 24, bocaAbierta, 16, 16, SSD1306_WHITE);
    display.drawBitmap(86, 24, manzana1, 16, 16, SSD1306_WHITE);
    display.display();
    delay(300);

    display.clearDisplay();
    display.drawBitmap(56, 24, bocaCerrada, 16, 16, SSD1306_WHITE);
    display.drawBitmap(86, 24, manzana2, 16, 16, SSD1306_WHITE);
    display.display();
    sonido(80,50);
    delay(300);

    display.clearDisplay();
    display.drawBitmap(56, 24, bocaAbierta, 16, 16, SSD1306_WHITE);
    display.drawBitmap(86, 24, manzana2, 16, 16, SSD1306_WHITE);
    display.display();
    delay(300);

    display.clearDisplay();
    display.drawBitmap(56, 24, bocaCerrada, 16, 16, SSD1306_WHITE);
    display.drawBitmap(86, 24, manzana3, 16, 16, SSD1306_WHITE);
    display.display();
    sonido(100,50);
    delay(300);

    display.clearDisplay();
    display.drawBitmap(56, 24, bocaAbierta, 16, 16, SSD1306_WHITE);
    display.drawBitmap(86, 24, manzana3, 16, 16, SSD1306_WHITE);
    display.display();
    delay(300);

    display.clearDisplay();
    display.drawBitmap(56, 24, bocaCerrada, 16, 16, SSD1306_WHITE);
    display.display();
    sonido(120,50);
    delay(300);

    modificarValor(criaturita.hambre, +20);
    modificarValor(criaturita.diversion, -5);
    EEPROM.put(1, criaturita);

    sonido(500,500);
    delay(500);
    sonido(900,500);
    estadoActual = IDLE;
  }
//------------------------------------------------------------------

//------------------------------------------------------------------
//JUGAR
  void dibujarJugar() {
    int victoriasJugador = 0;
    int victoriasCriaturita = 0;

    //Introduccion
    
    display.clearDisplay();
    display.setCursor(40, 10);
    display.print(F("A jugar!"));
    display.display();
    delay(1000);

    display.clearDisplay();
    display.setCursor(46, 10);
    display.print(F("Listo?"));
    display.display();
    delay(1000);

    display.clearDisplay();
    display.setCursor(46, 10);
    display.print(F("Vamos!"));
    display.display();
    delay(1000);

    display.setCursor(7, 32);
    display.print(F("Derecha o Izquierda"));
    display.display();
    delay(1000);

    display.clearDisplay();
    while(victoriasJugador <= 3 && victoriasCriaturita <= 3) {
      //Esperar al jugador
      int direccionJugador = -1;
      while (direccionJugador == -1) {
        leerBotones ();
        if (izquierdaPresionado) {
          direccionJugador = 0;
        }
        if (derechaPresionado) {
          direccionJugador = 1;
        }
      }

      //Criatura elige y lo muestra
      int direccionCriaturita = random(0,2);
      display.clearDisplay();

      if(direccionCriaturita == 0){
        display.drawBitmap(20, 20, mirarIzquierda, 16, 16, SSD1306_WHITE);
      } else {
        display.drawBitmap(20, 20, mirarDerecha, 16, 16, SSD1306_WHITE);
      }

      //Jugador
      if (direccionJugador == 0){
        display.drawBitmap(92, 20, flechaIzquierda, 16, 16, SSD1306_WHITE);
      } else {
        display.drawBitmap(92, 20, flechaDerecha, 16, 16, SSD1306_WHITE);
      }
      display.display();
      delay(1000);
      display.clearDisplay();
      
      if (direccionJugador == direccionCriaturita) {
        victoriasJugador++;
        display.setCursor(40, 28);
        display.print(F("Ganaste!"));
      } else {
        victoriasCriaturita++;
        display.clearDisplay();
        display.setCursor(16, 28);
        display.print(F("Gano la criatura"));
      }
      display.setCursor(0,0);
      display.print(F("J:"));
      display.print(victoriasJugador);

      display.setCursor(70,0);
      display.print(F("C:"));
      display.print(victoriasCriaturita);

      display.display();
      delay(1000);

      // ¿Ya terminó la partida?
      if (victoriasJugador >= 3 || victoriasCriaturita >= 3) {
          break;
      }

      display.clearDisplay();
      display.setCursor(19, 20);
      display.print(F("Siguiente ronda"));
      display.display();
      delay(1000);

      display.setCursor(7, 32);
      display.print(F("Derecha o Izquierda"));
      display.display();
      delay(1000);
    }
    //Pantalla final
    display.clearDisplay();
    if (victoriasJugador > victoriasCriaturita) {
      display.setCursor(13, 28);
      display.print(F("Ganaste el juego!"));
      sonidoGanarJuego();
    } else {
      display.setCursor(16, 22);
      display.print(F("La criatura gano"));
      display.setCursor(36, 34);
      display.print(F("el juego"));
      sonidoPerderJuego();
    }
    display.display();
    delay(2000);
    modificarValor(criaturita.diversion, +20);
    modificarValor(criaturita.energia, -5);
    EEPROM.put(1, criaturita);
    estadoActual = IDLE;
  }
//------------------------------------------------------------------

//------------------------------------------------------------------
//REMEDIO
  void dibujarRemedio() {
    display.clearDisplay();
    display.drawBitmap(56, 24, sprite0, 16, 16, SSD1306_WHITE);
    display.drawBitmap(112, 8, pastilla, 16, 16, SSD1306_WHITE);
    sonido(300,50);
    display.display();
    delay(300);

    display.clearDisplay();
    display.drawBitmap(56, 24, sprite0, 16, 16, SSD1306_WHITE);
    display.drawBitmap(99, 16, pastilla, 16, 16, SSD1306_WHITE);
    sonido(300,50);
    display.display();
    delay(300);

    display.clearDisplay();
    display.drawBitmap(56, 24, sprite0, 16, 16, SSD1306_WHITE);
    display.drawBitmap(86, 24, pastilla, 16, 16, SSD1306_WHITE);
    sonido(300,50);
    display.display();
    delay(300);

    display.clearDisplay();
    display.drawBitmap(56, 24, bocaAbierta, 16, 16, SSD1306_WHITE);
    display.drawBitmap(86, 24, pastilla, 16, 16, SSD1306_WHITE);
    display.display();
    delay(300);

    display.clearDisplay();
    display.drawBitmap(56, 24, bocaCerrada, 16, 16, SSD1306_WHITE);
    display.display();
    delay(300);

    display.clearDisplay();
    display.drawBitmap(56, 24, sprite0, 16, 16, SSD1306_WHITE);
    display.drawBitmap(72, 20, healthP, 16, 16, SSD1306_WHITE);
    display.display();
    sonido(80,50);
    delay(300);

    display.clearDisplay();
    display.drawBitmap(56, 24, sprite1, 16, 16, SSD1306_WHITE);
    display.drawBitmap(72, 20, healthP, 16, 16, SSD1306_WHITE);
    display.display();
    sonido(100,50);
    delay(300);

    display.clearDisplay();
    display.drawBitmap(56, 24, sprite0, 16, 16, SSD1306_WHITE);
    display.drawBitmap(72, 20, healthP, 16, 16, SSD1306_WHITE);
    display.display();
    sonido(120,50);
    delay(300);

    modificarValor(criaturita.salud, +20);
    EEPROM.put(1, criaturita);
    estadoActual = IDLE;
  }
//------------------------------------------------------------------

//------------------------------------------------------------------
//DORMIR
  void actualizarDormir() {
    if(okPresionado){
      despertando = true;
    }
  }
  void dibujarDormir() {
    if(empiezaDormir){
      display.clearDisplay();
      display.setCursor(40, 10);
      display.print(F("A dormir"));
      display.drawBitmap( 56, 24, sprite0, 16, 16, SSD1306_WHITE);
      display.drawBitmap( 76, 24, lamparaP, 16, 16, SSD1306_WHITE);
      display.display();
      delay(1000);

      display.clearDisplay();
      display.drawBitmap( 56, 24, sprite1, 16, 16, SSD1306_WHITE);
      display.drawBitmap( 76, 24, lamparaA, 16, 16, SSD1306_WHITE);
      display.display();
      delay(1000);

      display.clearDisplay();
      display.drawBitmap( 56, 24, zzz, 16, 16, SSD1306_WHITE);
      display.display();
      delay(1000);

      empiezaDormir = false;
    } 
    if(!empiezaDormir) {
      display.clearDisplay();
      display.drawBitmap( 56, 24, zzz, 16, 16, SSD1306_WHITE);
      display.setCursor(13, 8);
      display.println(F("OK para despertar"));
      display.display();
    }
    if(despertando){
      display.clearDisplay();
      display.drawBitmap( 56, 24, sprite1, 16, 16, SSD1306_WHITE);
      display.display();
      delay(1000);

      display.clearDisplay();
      display.drawBitmap( 56, 24, bostezo , 16, 16, SSD1306_WHITE);
      display.display();
      delay(1000);

      display.clearDisplay();
      display.drawBitmap( 56, 24, sprite1, 16, 16, SSD1306_WHITE);
      display.display();
      delay(1000);
      estadoActual = IDLE;
      return;
    }
  }
//------------------------------------------------------------------

//------------------------------------------------------------------
//ESTADO
  enum EstadoCorazon {
    VACIO,
    MEDIO,
    LLENO
  };

  void dibujarCorazon(int estado, int x, int y) {
    switch(estado){
      case VACIO:
        display.drawBitmap(x, y, corazonVacio, 9, 9, SSD1306_WHITE);
        break;
      case MEDIO:
        display.drawBitmap(x, y, corazonMedio, 9, 9, SSD1306_WHITE);
        break;
      case LLENO:
        display.drawBitmap(x, y, corazonLleno, 9, 9, SSD1306_WHITE);
        break;
    }
  }
  void dibujarBarraCorazones(byte valor, int x, int y) {
    int partes = (valor + 9) / 10;
    for (int i = 0; i < 5; i++) {
        if (partes >= 2) {
            dibujarCorazon(LLENO, x + i * 10, y);
            partes -= 2;
        }
        else if (partes == 1) {
            dibujarCorazon(MEDIO, x + i * 10, y);
            partes = 0;
        }
        else {
            dibujarCorazon(VACIO, x + i * 10, y);
        }
    }
  }
  void actualizarEstado() {
    if (izquierdaPresionado || derechaPresionado || okPresionado) {
        tiempoEntrarEstado = millis();
    }
    if(okPresionado){
      estadoActual = IDLE;
    }
    if (millis() - tiempoEntrarEstado >= 20000) {
        estadoActual = IDLE;
    }
  }
  void dibujarEstado () {
    display.setTextSize(1);
    display.setTextColor(SSD1306_WHITE);
    //Hambre
    display.setCursor(0, 0);
    display.print(F("Hambre"));
    dibujarBarraCorazones(criaturita.hambre, 55, 0);
    //Diversion
    display.setCursor(0, 14);
    display.print(F("Diversion"));
    dibujarBarraCorazones(criaturita.diversion, 55, 14); 
    //Energia
    display.setCursor(0, 28);
    display.print(F("Energia"));
    dibujarBarraCorazones(criaturita.energia, 55, 28); 
    //Salud
    display.setCursor(0, 42);
    display.print(F("Salud"));
    dibujarBarraCorazones(criaturita.salud, 55, 42);
  }
//------------------------------------------------------------------

//------------------------------------------------------------------
//MUERTE
  bool animacionMuerte = true;
  bool preguntarRevivir = false;
  bool opcionSi = true;

  void actualizarMuerte () {
    if(animacionMuerte){
      return;
    }
    if(!preguntarRevivir) {
      if(okPresionado){ 
        preguntarRevivir = true; 
      }
      return;
    }
    if(izquierdaPresionado){ 
      opcionSi = true; 
    } 
    if(derechaPresionado){ 
      opcionSi = false; 
    }
    if(okPresionado){
      if(opcionSi){
        animacionMuerte = true; 
        preguntarRevivir = false; 
        opcionSi = true;

        animacionNacimiento();

        criaturita = Criaturita(); 
        
        EEPROM.write(0,42); 
        EEPROM.put(1,criaturita); 

        estadoActual = IDLE; 
        return;
      } else {
        preguntarRevivir = false;
      }
    }
  }
  void dibujarMuerte () {
    if (estadoActual != MUERTE) {
        return;
    }
    if(animacionMuerte) {
      display.clearDisplay();
      display.drawBitmap(56, 24, sprite0, 16, 16, SSD1306_WHITE);
      display.drawBitmap(72, 20, calavera, 16, 16, SSD1306_WHITE);
      display.display();
      delay(1000);

      display.clearDisplay();
      display.drawBitmap(56, 24, muerte, 16, 16, SSD1306_WHITE);
      display.drawBitmap(72, 20, calavera, 16, 16, SSD1306_WHITE);
      display.display();
      delay(5000);

      display.clearDisplay();
      display.drawBitmap(56, 24, rip, 16, 16, SSD1306_WHITE);
      display.drawBitmap(72, 20, calavera, 16, 16, SSD1306_WHITE);
      display.display();
      delay(5000);

      display.clearDisplay();
      display.drawBitmap(56, 24, rip, 16, 16, SSD1306_WHITE);
      display.display();
      delay(5000);

      animacionMuerte = false;
    }

    display.clearDisplay();
    if (!preguntarRevivir) {
      display.drawBitmap(56,24,rip,16,16,SSD1306_WHITE);
      display.setCursor(26,56);
      display.print(F("OK para continuar"));
    } else {
      display.setCursor(22,28);
      display.print(F("Desea revivir?"));
      if (opcionSi){
        display.setCursor(16,36);
        display.print(F(">SI          NO"));
      } else {
        display.setCursor(22,36);
        display.print(F("SI         >NO"));
      }
    }
  }
//------------------------------------------------------------------

//------------------------------------------------------------------
//CONFIGURACION
  //VOLUMEN
    bool volumen = true;
    void sonido(int frecuencia, int tiempo){
      if(volumen){
        tone(11, frecuencia, tiempo);
      }
    }
    void chequerVolumen() {
      if(volumen) {
        volumen = false;
      } else {
        volumen = true;
      }
    }  
  //REINICIAR
    bool confirmarReinicio = false;
    bool opcionReinicio = true;

    void reiniciarCriaturita() {
      criaturita = Criaturita();

      EEPROM.write(0, 42);
      EEPROM.put(1, criaturita);

      confirmarReinicio = false;
      opcionReinicio = true;

      animacionNacimiento();
      display.clearDisplay();

      estadoActual = IDLE;
    }

  const char* opcionesConf [] = {
    "Volumen",
    "Reiniciar",
    "Volver",
    "Sonido Advertencia",
    "Sonido Salud"
  };
  const int CANT_CONF = 5;
  int opcionConf = 0;

  void dibujarConfiguracion() {
    display.setTextSize(1);
    display.setTextColor(SSD1306_WHITE);
    display.clearDisplay();

    if(confirmarReinicio){
      display.setCursor(22,28);
      display.print(F("Desea revivir?"));
      if (opcionReinicio){
        display.setCursor(16,36);
        display.print(F(">SI          NO"));
      } else {
        display.setCursor(22,36);
        display.print(F("SI         >NO"));
      }
    } else {
      for(int i = 0; i < CANT_CONF; i++) {
        display.setCursor(0, i * 10);

        if(i == opcionConf) {
            display.print(F("> "));
        } else {
            display.print(F("  "));
        }
        display.println(opcionesConf[i]);
      };

      if(volumen) {
        display.setCursor(90, 0);
        display.println(F("SI"));
        display.display();
      } else {
        display.setCursor(90, 0);
        display.println(F("NO"));
        display.display();
      }
    }
  }

  void seleccionarConf () {
    switch (opcionConf) {
      case 0:
        chequerVolumen();
        break;
      case 1:
        confirmarReinicio = true;
        opcionReinicio = true;
        break;
      case 2:
        estadoActual = MENU;
        break;
      case 3:
        sonidoAlerta();
        break;
      case 4:
        sonidoAlertaSalud();
        break;
    }
  }

  void actualizarConfiguracion() {
    //Situación reinicio
    if(confirmarReinicio){
      if (izquierdaPresionado) {
        opcionReinicio = true;
      }
      if (derechaPresionado) {
        opcionReinicio = false;
      }
      if (okPresionado) {
        if (opcionReinicio) {
          reiniciarCriaturita();
        } else {
          confirmarReinicio = false;
          opcionReinicio = true;
        }
      }
      return;
    }
    //Navegación de configuración
    if(izquierdaPresionado){
      opcionConf--;
      if(opcionConf < 0) {
        opcionConf = CANT_CONF-1;
      }
    }
    if(derechaPresionado){
      opcionConf++;
      if(opcionConf >= CANT_CONF) {
        opcionConf = 0;
      }
    }
    if(okPresionado){
      seleccionarConf();
    }
  }

//------------------------------------------------------------------

//------------------------------------------------------------------
//SETUP
void setup() {
  //INICIO BUZZER 
  pinMode(11, OUTPUT);
  
  //INICIO DE BOTONES
  Serial.begin(9600);
    pinMode(BOTON_IZQ, INPUT_PULLUP);
    pinMode(BOTON_OK, INPUT_PULLUP);
    pinMode(BOTON_DER, INPUT_PULLUP);

  //INICIO DE PANTALLA
  Wire.begin();
  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    while (true);
  }
  display.clearDisplay();
  display.display();

  randomSeed(analogRead(A0));

  //Nacimiento
  if (EEPROM.read(0) == 42) {
    EEPROM.get(1, criaturita);
  }
  else {
    animacionNacimiento();
    criaturita = Criaturita();
    EEPROM.write(0, 42);
    EEPROM.put(1, criaturita);
  }
}
//------------------------------------------------------------------

//------------------------------------------------------------------
//LOOP
void loop() {
  leerBotones();
  actualizarTiempo();
  actualizarAnimacion();
  actualizarAdvertencia();
  display.clearDisplay();

  switch (estadoActual) {
      case IDLE:
        actualizarIdle();
        dibujarMascota();
        break;
      case MENU:
        actualizarMenu();
        dibujarMenu();
        break;
      case COMER:
        dibujarComer();
        break;
      case JUGAR:
        dibujarJugar();
        break;
      case REMEDIO:
        dibujarRemedio();
        break;
      case DORMIR:
        actualizarDormir();
        dibujarDormir();
        break;
      case ESTADO:
        actualizarEstado();
        dibujarEstado();
        break;
      case MUERTE:
        actualizarMuerte();
        dibujarMuerte();
        break;
      case CONFIGURACION:
        actualizarConfiguracion();
        dibujarConfiguracion();
        break;
    }
  display.display();
}
//------------------------------------------------------------------