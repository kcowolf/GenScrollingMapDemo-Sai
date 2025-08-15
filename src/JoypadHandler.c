#include "sai/sai.h"
#include "sai/md/io.h"
#include "JoypadHandler.h"

// TOP_SPEED is in pixels/frame.  Maximum value is 16.
#define TOP_SPEED 4

uint16_t joystate = 0;

void Joypad_update()
{
    joystate = g_sai_in[0].now;

    if (joystate & SAI_BTN_RIGHT)
    {
        fgCameraPixelX += TOP_SPEED;
    }
    else if (joystate & SAI_BTN_LEFT)
    {
        // Since we're directly manipulating the camera, make sure it doesn't go negative.
        if (fgCameraPixelX != 0)
        {
            fgCameraPixelX -= TOP_SPEED;
        }
    }

    if (joystate & SAI_BTN_UP)
    {
        // Since we're directly manipulating the camera, make sure it doesn't go negative.
        if (fgCameraPixelY != 0)
        {
            fgCameraPixelY -= TOP_SPEED;
        }
    }
    else if (joystate & SAI_BTN_DOWN)
    {
        fgCameraPixelY += TOP_SPEED;
    }
}
