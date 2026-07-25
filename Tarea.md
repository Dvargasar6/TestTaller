# Exámen Parcial (25%)

Taller V (2.0) - 1er Semestre - 2026
PROFESOR: Nerio Andres Montoya Giraldo, PhD
namontoy@unal.edu.co

## Elementos básicos para tener en cuenta:
- El exámen consiste en solucionar una lista de tareas, la cual depende del tema que se obtenga dependiendo del sorteo de los temas.

- Independiente del tema, cada solución debe tener:
La solución debe ser planteada utilizando interrupciones para los casos que se han estudiado en el curso (UART, ADC, Timers, etc). Tenga en cuenta que el manejo del I2C NO requiere el uso de interrupciones.

- Un Led de estado haciendo un Blink a 250 ms y utilizar el puerto serial indicado con la configuración indicada.
- Se debe resolver implementando la idea de FSM.

- El exámen incluye una sustentación oral, que será realizada la clase posterior a la entrega del equipo. La sustentación hace parte integral de la evaluación, lo cual significa que un proyecto funcionando correctamente no es el 100% de la evaluación. La sustentación es fundamental. Usted es responsable de cada cable que conecta a la board, y cada sentencia que escribe en el código presentado.

- La fecha límite para la entrega de la solución (montar en moodle el código) es el día lunes 27 de Julio antes 14:00. La board debe ser entregada ese mismo día antes de las 12:00 m.
Para la calificación final, se otorgan un máximo de 100 puntos (que equivalen a 5.0 en la nota). Cada pregunta presenta el máximo puntaje otorgado.

## Preguntas a resolver:

- Led de estado, haciendo blinky a 250 ms. 0 puntos. (-10 puntos si no está presente)

- Display LCD alphanumérico o display OLED funcionando. 10 puntos.
Comunicación UART trabajando con comandos simples (caracteres individuales), con por lo menos 5 comandos verificables. 10 puntos
Sensor (seleccionado por sorteo) funcionando correctamente. 15 puntos

- RTC interno del STM32 funcionando y configurado adecuadamente para que se pueda remover la energía principal del equipo y RTC continúe su funcionamiento. Debe trabajar con el cristal de 32KHz de la board (LSE). 20 puntos

- Procesador funcionando a 100 MHz. Verificación con MCO1. Debe ser posible cambiar desde el puerto serial (utilizando tres caracteres) para observar tres señales: HSI, LSE y el PLL, con el mejor prescaler posible. 15 puntos.

- Sustentación. 30 puntos

NOTA: Sí tiene alguna duda con la redacción, por favor escriba y pregunte, para que no invierta su valioso tiempo desarrollando algo que no es.
