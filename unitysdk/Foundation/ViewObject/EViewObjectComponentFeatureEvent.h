#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int EViewObjectComponentFeatureEvent_TypeDefinitionIndex = 44662;

	enum class EViewObjectComponentFeatureEvent : ::System::Int32
	{
		OnExitBackStage = 8,
		OnEntityReady = 3,
		OnEntityReset = 5,
		OnEntityAndGraphReady = 4,
		OnPostReady = 1,
		OnEntityPreReady = 2,
		OnAfterPostReady = 6,
		None = 0,
		OnEnterBackStage = 7,
	};
}
