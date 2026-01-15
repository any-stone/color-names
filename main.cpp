//Color names list program
//Annie Kuxa
//January 15, 2026

#include "SSDL.h"

int main (int argc, char** argv)
{
    SSDL_SetWindowTitle ("Color names");

    //Setting up colors
    const SSDL_Color DARK_BG    = SSDL_CreateColor(30, 30, 35);

    const SSDL_Color CORAL_RED      = SSDL_CreateColor(255, 107, 107); 
    const SSDL_Color SOFT_ORANGE    = SSDL_CreateColor(255, 159, 67); 
    const SSDL_Color WARM_YELLOW    = SSDL_CreateColor(254, 202, 87);

    const SSDL_Color MINT_GREEN     = SSDL_CreateColor(29, 209, 161); 
    const SSDL_Color CYAN_AQUA      = SSDL_CreateColor(72, 219, 251); 
    const SSDL_Color DEEP_TEAL      = SSDL_CreateColor(10, 189, 227);

    const SSDL_Color AZURE_BLUE     = SSDL_CreateColor(84, 160, 255); 
    const SSDL_Color INDIGO_NIGHT   = SSDL_CreateColor(95, 39, 205); 
    const SSDL_Color PASTEL_PURPLE  = SSDL_CreateColor(157, 136, 255);

    const SSDL_Color HOT_PINK       = SSDL_CreateColor(255, 159, 243); 


    SSDL_RenderClear (DARK_BG);
    
    SSDL_SetRenderDrawColor (CORAL_RED);
    sout << "CORAL RED\n";


    SSDL_SetRenderDrawColor (SOFT_ORANGE);
    sout << "SOFT ORANGE\n";


    SSDL_SetRenderDrawColor (WARM_YELLOW);
    sout << "WARM YELLOW\n";

    SSDL_SetRenderDrawColor (MINT_GREEN);
    sout << "MINT GREEN\n";

    SSDL_SetRenderDrawColor (CYAN_AQUA);
    sout << "CYAN AQUA\n";

    SSDL_SetRenderDrawColor (DEEP_TEAL);
    sout << "DEEP TEAL\n";


    SSDL_SetRenderDrawColor (AZURE_BLUE);
    sout << "AZURE BLUE\n";


    SSDL_SetRenderDrawColor (INDIGO_NIGHT);
    sout << "INDIGO NIGHT\n";

    SSDL_SetRenderDrawColor (PASTEL_PURPLE);
    sout << "PASTEL PURPLE\n";

    SSDL_SetRenderDrawColor (HOT_PINK);
    sout << "HOT PINK\n";




    SSDL_WaitKey (); //Waiting for user to hit any key
    
    return 0;
}
