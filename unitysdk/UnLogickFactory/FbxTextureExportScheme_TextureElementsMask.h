#pragma once
#include "unitysdk/unitysdk.h"

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxTextureExportScheme_TextureElementsMask_TypeDefinitionIndex = 7068;

	enum class FbxTextureExportScheme_TextureElementsMask : ::System::Int32
	{
		Meshes = 1,
		SkinnedMeshes = 2,
		Terrains = 4,
	};
}
