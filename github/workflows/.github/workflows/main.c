#include <kernel.h>
#include <sifrpc.h>
#include <loadfile.h>
#include <stdio.h>

int main(int argc, char *argv[])
{
    SifInitRpc(0);
    init_scr();

    scr_clear();
    scr_printf("\n  SELECCION DE PERFIL\n\n");
    scr_printf("  - Mariano\n");
    scr_printf("  - Ambar\n");
    scr_printf("  - + Nuevo perfil\n\n");
    scr_printf("  [X] Seleccionar\n");

    while (1) {
        SleepThread();
    }

    return 0;
}
