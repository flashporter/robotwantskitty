/* written by tools/port.py --mode translated from the [SWF] metadata and port.json: do not edit */
#include "platform/flash/flash_port.h"

static const FlashKey keys[] = {
	{PORT_BTN_LEFT, 37, NULL, NULL},
	{PORT_BTN_RIGHT, 39, NULL, NULL},
	{PORT_BTN_UP, 38, NULL, NULL},
	{PORT_BTN_DOWN, 40, NULL, NULL},
	{PORT_BTN_A, 90, NULL, NULL},
	{PORT_BTN_B, 88, NULL, NULL},
	{PORT_BTN_Y, 88, NULL, NULL},
	{PORT_BTN_X, 67, NULL, NULL},
	{PORT_BTN_R, 67, NULL, NULL},
	{PORT_BTN_START, 89, NULL, NULL},
	{0, 0, NULL, NULL}};
static const char *const languages[] = {"en", "English", NULL};
const FlashGame Flash_game = {"Robot Wants Kitty", "Xplor", 640, 480, 0x000000, 30.0, keys, {NULL, NULL, 0}, NULL, false, false, languages};
