#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapCheckDataTag_TypeDefinitionIndex = 25382;

	enum class TextMapCheckDataTag : ::System::Int32
	{
		None = 0,
		Formal = 1,
		Abandoned = 2,
		ToBeIter = 3,
		Ignored = 4,
		All = 5,
	};
}
