#define SIZE 5

int main(){
    int number[SIZE],i;
    int Even=0, Odd=0, Pos=0, Neg=0, Zero=0;
    int EvenArray[SIZE], OddArray[SIZE], PosArray[SIZE], NegArray[SIZE], ZeroArray[SIZE];
    int Eidx=0, Oidx=0, Pidx=0, Nidx=0, Zidx=0;

    printf("\n Enter %d elements in ARRAY number:", SIZE);
    for(i=0; i<SIZE; i++){
        printf("\n Enter number|%d|=", i+1);
        //printf("\tAddress %d:", &number[i]);
        scanf("%d", &number[i]);

        //1. odd and even 
        if(number[i]%2==0){
            EvenArray[Eidx++]=number[i]; 
            Even++;
        }
        else{
            OddArray[Oidx++]=number[i];
            Odd++;
        }
        //2. Pos and Neg
        if(number[i]>0){
            PosArray[Pidx++]=number[i];
            Pos++;
        }
        else{
            NegArray[Nidx++]=number[i];
            Neg++;
        }
        //3. Zero
        if(number[i]==0){
            ZeroArray[Zidx++]=number[i];
            Zero++;
        }
    }

    printf("\n-----Display EVEN ARRAY ELEMENTS-----\n");
    for(i=0; i<Eidx; i++){
        printf("\t\t|%d", EvenArray[i]);
    }
    printf("\n-----Display ODD ARRAY ELEMENTS-----\n");
    for(i=0; i<Oidx; i++){
        printf("\t\t|%d", OddArray[i]);
    }
    printf("\n-----Display POSITIVE ARRAY ELEMENTS-----\n");
    for(i=0; i<Pidx; i++){
        printf("\t\t|%d", PosArray[i]);
    }
    printf("\n-----Display Negetive ARRAY ELEMENTS-----\n");
    for(i=0; i<Nidx; i++){
        printf("\t\t|%d", NegArray[i]);
    }

    printf("\n Total Positive Number are: %d", Pos);
    printf("\n Total Negetive Number are: %d", Neg);
    printf("\n Total Odd Number are: %d", Odd);
    printf("\n Total Even Number are: %d", Even);
    printf("\n Total Zero Number are: %d", Zero);
    return 0;
}