#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int TerrainTileIssue_TypeDefinitionIndex = 16657;

	enum class TerrainTileIssue : ::System::Int32
	{
		Legal = 0,
		IllegalFeature = 1,
		MissingTileSet = 2,
		OutOfGrid = 3,
		IllegalOverlayPlacement = 4,
		IllegalDecalPlacement = 5,
	};
}
