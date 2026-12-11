#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int CoreProfileId_TypeDefinitionIndex = 54270;

	enum class CoreProfileId : ::System::Int32
	{
		BlitTextureInPotAtlas = 0,
		APVCellStreamingUpdate = 1,
		APVScenarioBlendingUpdate = 2,
	};
}
