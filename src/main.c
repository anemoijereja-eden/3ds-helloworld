#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <3ds.h>

int main(int argc, char* argv[])
{
	gfxInitDefault();
	PrintConsole topScreen, bottomScreen;
	consoleInit(GFX_TOP, &topScreen);
	consoleInit(GFX_BOTTOM, &bottomScreen);
	
	printf("Haha bottom screen go brrrrrrrrr");
	consoleSelect(&topScreen);
	printf("Hello World!");

	// main loop
	while (aptMainLoop())
	{
		gspWaitForVBlank();
		gfxFlushBuffers();
		gfxSwapBuffers();
		hidScanInput();
		
		// Code here!!
		u32 kDown = hidKeysDown();
		if(kDown & KEY_START)
			break; //Exit main loop
	}
	
	gfxExit();
	return 0;
}
