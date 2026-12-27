#ifndef WORLD_MAP_H
#define WORLD_MAP_H

#define CHUNK_WIDTH 16
#define CHUNK_HEIGHT 64
#define BLOCK_SIZE  16
#include "texture_loader.h"

void draw_world(void);

typedef struct 
{
	int chunk_x;
	int blocks[CHUNK_HEIGHT][CHUNK_WIDTH];
} Chunk;

typedef enum 
{
	BLOCK_AIR = 0,
	BLOCK_GRASS = 1,
	BLOCK_DIRT = 2
} BlockType;

typedef struct  
{
	Texture2D block_textures[3];
} GameTextures;

void generate_chunk(Chunk *chunk, int chunk_x);
void draw_chunk(Chunk chunk, GameTextures textures);

#endif
