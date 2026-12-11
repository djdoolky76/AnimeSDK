#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int IKRuntimeFeature_TypeDefinitionIndex = 18973;

	enum class IKRuntimeFeature : ::System::Int32
	{
		None = 0,
		Ground = 1,
		LookAtHead = 2,
		LookAtEye = 4,
		Hand = 8,
		Offset = 16,
	};
}
