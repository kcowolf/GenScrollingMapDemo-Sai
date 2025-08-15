#include <sai/sai.h>
#include "graphics.h"
#include "JoypadHandler.h"
#include "ScrollingMap.h"

int main()
{
    sai_init();
    sai_vdp_spr_init();

    ScrollingMap_init();

    // Load palettes
    sai_pal_load(0, PAL_BG, 1);
    sai_pal_load(1, PAL_FG, 1);
    sai_pal_load(2, PAL_BG, 1);
    sai_pal_load(3, PAL_FG, 1);

    sai_pal_set(16, 0x0e00);  // Background color
    sai_pal_set(63, 0x0eee);  // Text color

    while(1)
    {
        Joypad_update();
        ScrollingMap_update();
        sai_finish();
    }
}
