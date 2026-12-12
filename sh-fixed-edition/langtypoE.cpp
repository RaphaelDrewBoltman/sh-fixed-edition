#include "pch.h"
#include "renderware.h"
#include "helper.h"
#include "string.h"

void e0015_00EG()
{
    const char* text = "Its power...unmatched\nthroughout the universe!";
    WriteData((void*)0x7577B0, text, strlen(text) + 1);
}

void e0306_01EG()
{
    const char* text = "You've made quite a mess here.";
    WriteData((void*)0x755A14, text, strlen(text) + 1);
}

void e0316_01VC()
{
    const char* text = "Hehehe. Looks like we're in a jam, boys!";
    WriteData((void*)0x75549C, text, strlen(text) + 1);
}