#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ESecretSantaStarState_TypeDefinitionIndex = 7711;

	enum class ESecretSantaStarState : ::System::Int32
	{
		FewGifts = 0,
		MediumGifts = 1,
		ManyGifts = 2,
	};
}
