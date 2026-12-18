# ft_printf
A library that will contains ft_printf(), a function that will mimic the original printf().


To do

Telkens als write een -1 terugstuurt omdat er iets fout is gelopen, moeten wij stoppen met printen en -1 opsturen.

Ik wil dat je dit implementeert, gebruik makend van een struct.

typedef struct s_output
{
    int count;
    int error;
}   t_output;

Uiteindelijk gebruik je putchar als centraal punt dat alle functies gebruiken. Putchar zal ervoor zorgen dat -1 wordt teruggestuurd als er een fout is. Zonder dat we individueel in alle code dit moeten gaan doen.

Uiteindelik moet je maar een keer controleren als error 1 is in printf. En de putchar, beindigt alles op zichzelf. Alle andere functies moeten hierop aangepast worden.
