#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int UberPostCBSlot_TypeDefinitionIndex = 27732;

	enum class UberPostCBSlot : ::System::Int32
	{
		ScreenEffectBase = 1,
		Base = 3,
		ColorCorrection = 0,
		ScreenEffectRandom = 2,
	};
}
