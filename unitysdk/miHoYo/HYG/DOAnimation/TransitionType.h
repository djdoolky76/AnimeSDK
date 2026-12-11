#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int TransitionType_TypeDefinitionIndex = 20036;

	enum class TransitionType : ::System::Int32
	{
		None = 0,
		BasicOutBlend = 1,
		BasicInBlend = 2,
		GeneralBlend = 3,
		SpecificOutBlend = 4,
		SpecificInBlend = 5,
		TransitionOutBlend = 6,
		TransitionInBlend = 7,
		Count = 8,
	};
}
