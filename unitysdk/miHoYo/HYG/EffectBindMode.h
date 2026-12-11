#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EffectBindMode_TypeDefinitionIndex = 24412;

	enum class EffectBindMode : ::System::Byte
	{
		EntityFollow = 0,
		TransformFollow = 1,
	};
}
