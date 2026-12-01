#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIMixedStreamingPageController_PendingRecoverFlag_TypeDefinitionIndex = 76523;

	enum class UIMixedStreamingPageController_PendingRecoverFlag : ::System::Int32
	{
		SlotStateChanged = 1,
		AnimationSkipped = 2,
		None = 0,
	};
}
