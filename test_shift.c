int main(void){
    unsigned char my_four = 0b0000100;
    unsigned char my_one = 0b0000100;
    unsigned char my_number = 0b0100101;
    unsigned char PORTD = 0b00000001;
    unsigned char my_pin_4 = (1<<3); // 0b00001000

    PORTD |= my_pin_4; //PORTD = 0b00000001 | 0b00001000 -> 
    //  0b00000001
    //  0b00001000
    //  0b00001001
    //  
    // PORTD = PORTD | my_pin_4
    
    PORTD &= ~(my_pin_4); // PORTD = PORTD & (~my_pin_4)
    // ~(my_pin_4) = ~(0b00001000) = 0b11110111
    //  0b00001001
    //  0b11110111
    // -0b00000001


    // printf("var =%d, (my_four<<3)=%d\n", my_four, (my_four<<3));
    // printf("%d\n", (my_one<<0));
    // printf("%d\n", (my_four>>3));
    return 0;
}