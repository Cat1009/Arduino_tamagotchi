# Arduino_tamagotchi
Un simple tamagotchi fisico desarrollado con arduino nano, una pantalla OLED y componentes electrónicos. El objetivo del proyecto es recrear la experiencia de una mascota virtual, pero llevándola al mundo físico: ¡una criaturita que nace, crece, necesita cuidados y puede morir!

## ✨Características:
- **🥚 Nacimiento:** La criatura comienza su vida saliendo de un huevo mediante una animación.
- **🍎 Alimentación:** La criatura necesita comer para mantener su nivel de hambre.
- **🎮 Juegos:** Permite jugar con la criatura y aumentar su diverción.
- **😴 Dormir:** Recupera energía mientras descansa.
- **💊 Salud:** La criatura peude enfermar y perder salud si no recibe los cuidados necesarios.
- **💀 Muerte y resurrección:** Si la salud llega a cero, se muestra una animación de muerte y se puede elegir si revivirla.
- **⚙️ Configuración:** Permide modificar opciones como el volumen y reiniciar la partida.
- **🔊 Sonidos:** Utiliza un buzzer pasivo para reproducir melodías, efectos y alertas.
- **🔋 Batería:** Funciona de manera portatil mediante una batería de litio recargable.
- **💾 Guardado permanente:** Utiliza la EEPROM del Arduino para conservar los datos de la criatura incluso cuando se desconecta la alimentación.

## 🛠️Componentes:
| Componentes | Funciones |
| --- | --- |
| Arduino Nano | Controlador principal |
| OLED 128x64 SSD1306 | Pantalla |
| Buzzer pasivo | Sonidos y melodías |
| Batería litio | ALimentación portatil |
| TP4056 con protección | Carga y protección de la batería |
| MT3608 | Elevador de tensión a 5V |

## 🔌Conecciónes:
| Componente | Pin en arduino nano |
| --- | --- |
| Botón izquierdo | D7 |
| Botón OK | D6 |
| Botón derecho | D5 |
| Buzzer | D11 |
| OLED SDA | A4 |
| OLED SCL | A5 |

La alimentación se realiza con el siguiente circuito:
**Batería -> TP4056 -> MT3608 -> Arduino Nano (5V)**

## 📚Librerías utilizadas:
- Wire.h
- Adafruit_GFX.h
- Adafruit_SSD1306.h
- EEPROM.h

## 💻Instalación:
1. Clonar este repositorio:
    git clone URL_DEL_REPOSITORIO
2. Abrir el proyecto en Arduino IDE.
3. Instalar las librerías necesarias.
4. Conectar el Arduino Nano.
5. Seleccionar la placa y el puerto correspondiente.
6. Cargar el programa.

## 🧠Implementación:
El proyecto está desarrollado en C++ utilizando Arduino.
Se utilizan:
- Máquinas de estados para administrar las diferentes pantallas y actividades.
- Funciones para separar la lógica del juego de su representación visual.
- EEPROM para guardar y recuperar el estado de la mascota.
- millis() para administrar el paso del tiempo y las necesidades de la criatura.
- Animaciones mediante sprites personalizados en formato bitmap.

## 🚀Mejoras futuras:
- [ ] Incorporar nuevas opciones de configuración.
- [ ] Agregar nuevas animaciones y expresiones.
- [ ] Mejorar el diseño físico de la carcasa.
- [ ] Optimizar el consumo energético.
- [ ] Incorporar nuevas interacciones con la mascota.

## ❤️Sobre el proyecto:
Este proyecto nació como una iniciativa personal para aprender y experimentar con Arduino, programación en C++ y electrónica.

Fue desarrollado desde cero, combinando programación, diseño de sprites, pruebas de hardware y construcción de un circuito portátil.

¡Gracias por visitar el proyecto!
