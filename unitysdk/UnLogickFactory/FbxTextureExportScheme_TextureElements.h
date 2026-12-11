#pragma once
#include "unitysdk/unitysdk.h"

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxTextureExportScheme_TextureElements_TypeDefinitionIndex = 7067;

	enum class FbxTextureExportScheme_TextureElements : ::System::Int32
	{
		None = 0,
		Meshes = 1,
		SkinnedMeshes = 2,
		MeshesAndSkinnedMeshes = 3,
		Terrains = 4,
		MeshesAndTerrains = 5,
		SkinnedMeshesAndTerrains = 6,
		MeshesAndSkinnedMeshesAndTerrains = 7,
		Everything = 7,
	};
}
