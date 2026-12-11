#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int SharedMomentSphereObjectType_TypeDefinitionIndex = 9383;

	enum class SharedMomentSphereObjectType : ::System::Byte
	{
		Moonlet = 0,
		Text = 1,
		Photo = 2,
	};
}
