#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ESphereLandLayer_TypeDefinitionIndex = 2352;

	enum class ESphereLandLayer : ::System::Int32
	{
		Scene = 0,
		UI = 1,
		CutScene = 2,
	};
}
