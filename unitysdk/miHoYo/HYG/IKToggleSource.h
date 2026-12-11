#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int IKToggleSource_TypeDefinitionIndex = 6095;

	enum class IKToggleSource : ::System::Int32
	{
		None = 0,
		BT = 1,
		SS = 2,
		Anim = 3,
	};
}
