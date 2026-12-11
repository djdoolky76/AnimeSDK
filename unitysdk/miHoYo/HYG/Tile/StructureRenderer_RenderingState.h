#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int StructureRenderer_RenderingState_TypeDefinitionIndex = 25207;

	enum class StructureRenderer_RenderingState : ::System::Int32
	{
		Normal = 0,
		Fading = 1,
		Hidden = 2,
	};
}
