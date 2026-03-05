#include <stdio.h>

int main() {
    int a;
    for(a=1;a<10;a++)
    {
    if(a==6){
        break; // break দারা বোঝানো হচ্ছে সুদু মাত্র a=পরে যা লেখে দেওয়া আছে তা প্রিন্ট হবে না
    }
    printf("%d\n",a);
    }
    return 0;
}
