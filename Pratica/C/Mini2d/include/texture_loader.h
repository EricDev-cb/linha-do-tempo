#include <raylib.h>

#ifndef TEXTURE_LOADER_H
#define TEXTURE_LOADER_H


typedef struct 
{
	Texture2D block_textures[2];
} GameTextures;

GameTextures load_game_textures(void);
void unload_game_textures(GameTextures textures);

#endif
