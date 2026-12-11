#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int PropertyBindingPreset_TypeDefinitionIndex = 10743;

	enum class PropertyBindingPreset : ::System::Int32
	{
		GameObjectActive = 0,
		LocalPositionX = 1,
		LocalPositionY = 2,
		LocalPositionZ = 3,
		PositionX = 4,
		PositionY = 5,
		PositionZ = 6,
		LocalScaleX = 7,
		LocalScaleY = 8,
		LocalScaleZ = 9,
		LocalEulerAnglesX = 10,
		LocalEulerAnglesY = 11,
		LocalEulerAnglesZ = 12,
		EulerAnglesX = 13,
		EulerAnglesY = 14,
		EulerAnglesZ = 15,
		MaterialFloat = 16,
		Custom = 17,
	};
}
