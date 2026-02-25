#include <unistd.h> 

void	print_bits(unsigned char octet)
{
    unsigned char   bits;
    int i = 8;
    while (i--)
    {
        bits = (octet >> i & 1)  + '0';
        write(1 , &bits, 1);
    } 
}
unsigned char	swap_bits(unsigned char octet)
{
    return ((octet >> 4 | octet << 4));
}
unsigned char	reverse_bits(unsigned char octet)
{
    unsigned char res = 0;
    int i = 8;
    while (i--)
    {
        res = (res << 1) | (octet & 1);
            (octet >>= 1);
    }
    return(res);
}
int main(void)
{
    int c = 1; // ASCII = 108

    print_bits(c);
    write(1, "\n", 1);
    print_bits(reverse_bits(c));
    write(1, "\n", 1);
    print_bits(swap_bits(c));
}