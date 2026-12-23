// Copyright (c) 2025, Beau Sterling
//
// Permission is hereby granted, free of charge, to any person obtaining a copy
// of this software and associated documentation files (the "Software"), to deal
// in the Software without restriction, including without limitation the rights
// to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
// copies of the Software, and to permit persons to whom the Software is
// furnished to do so, subject to the following conditions:
//
// The above copyright notice and this permission notice shall be included in all
// copies or substantial portions of the Software.
//
// THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
// IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
// FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
// AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
// LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
// OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
// SOFTWARE.

/*
    TODO:
    - clean out old namespace stuff / move comments where they need to be elsewhere
    - reorder gamepad struct
    - add some Report Descriptor member variables to gamepad struct for proper order mapping and cv scaling when looping over axes
*/

#pragma once

#ifdef USB_GAMEPAD

    #include <USBHost_t36.h>

    /*
        defines may not be the best way to do this but it saves me from (un)commenting
        a bunch of stuff when i need to reduce size temporarily
    */
    // #define ENABLE_PS3
    // #define ENABLE_PS3_MOTION
    #define ENABLE_PS4
    // #define ENABLE_XBOX
    #define ENABLE_XBOX360
    #define ENABLE_XBOXONE
    // #define ENABLE_SpaceNav
    // #define ENABLE_SWITCH
    #define ENABLE_SNES
    #define ENABLE_N64
    #define ENABLE_ATARI

    extern JoystickController joystick;

    void ProcessGamepad(JoystickController &device);

    enum GamepadFunctions : uint8_t {
        GP_NOOP = 0,
        GP_CV,
        GP_GATE,
        GP_TRIG,
        GP_LEARN,
        GP_FUNC_LAST = GP_LEARN
    };

    struct GamePad {
        const char* type_name;

        const char* const* button_name;
        const int button_count;

        const char* const* axis_name;
        const int axis_count;

        const int* axis_byte_map;
        const int* axis_scaling; // bit depth, e.g. 10-bit -> 0-1024
        const int* axis_symmetry; // 0 = unipolar, 1 = bipolar
        const int* axis_inversion; // 0 = normal, 1 = inverted
        const int axis_center;
        const int dpad_byte;
        const int* dpad_shift_map;
    };

    extern const GamePad UNKNOWN;

    #ifdef ENABLE_PS3
        extern const GamePad PS3;
    #endif
    #ifdef ENABLE_PS3_MOTION
        extern const GamePad PS3_MOTION;
    #endif
    #ifdef ENABLE_PS4
        extern const GamePad PS4;
    #endif
    #ifdef ENABLE_XBOX
        extern const GamePad XBOX;
    #endif
    #ifdef ENABLE_XBOX360
        extern const GamePad XBOX360;
    #endif
    #ifdef ENABLE_XBOXONE
        extern const GamePad XBOXONE;
    #endif
    #ifdef ENABLE_SpaceNav
        extern const GamePad SpaceNav;
    #endif
    #ifdef ENABLE_SWITCH
        extern const GamePad SWITCH;
    #endif
    #ifdef ENABLE_SNES
        extern const GamePad SNES;
    #endif
    #ifdef ENABLE_N64
        extern const GamePad N64;
    #endif
    #ifdef ENABLE_ATARI
        extern const GamePad ATARI;
    #endif

#endif
