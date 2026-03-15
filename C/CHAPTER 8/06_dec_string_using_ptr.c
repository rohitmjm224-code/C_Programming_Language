#include<stdio.h>

int main(){
    // ALLOW REINITIALIZATION.......
    char *ptr = "harry";
    ptr = "rohan";
    printf("%s\n", ptr);

    // ❌ ERROR PART: THIS CANNOT BE REINITIALIZE TO SOMETHING ELSE....
    // char st[] = "harry";
    // char st[] = "rohan";
    // printf("%s\n", st);

    return 0;
}


// _______________________________________________________________________________________________________//



// ALLOWED TO MODIFY CHARACTERS..........
/*

#include <stdio.h>

int main() {
    char st[] = "harry";

    st[0] = 'H';    // ✅ allowed (modifying characters)
    printf("%s", st);

    return 0;
}

*/