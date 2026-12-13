
  #define F_CPU 16000000UL
  #include <avr/io.h>
  #include <util/delay.h>
  #include <stdint.h>

  int main(void)
    {
      DDRB |= (1 << PB7); // set pin d13 as output, npn transistor
      DDRH &= ~(1 << PH3); // set pin d6 as input, button
      PORTB &= ~(1 << PB7); // start pin d13 off
      PORTH |= (1 << PH3); // pull up d6

      for (uint8_t i = 0; i < 3; i++) // motor startup test
        {
          PORTB |= (1 << PB7);
          _delay_ms(150);
          PORTB &= ~(1 << PB7);
          _delay_ms(150);
        }

      while (1)
        {
        if (!(PINH & (1 << PH3)))
          {
            PORTB |= (1 << PB7);
          }
        else
          {
            PORTB &= ~(1 << PB7);
          }
        }
      return 0;
    }