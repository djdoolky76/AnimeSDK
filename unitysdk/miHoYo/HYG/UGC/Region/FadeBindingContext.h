#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int FadeBindingContext_TypeDefinitionIndex = 23672;

	enum class FadeBindingContext : ::System::Int32
	{
		Runtime = 0,
		Editor = 1,
	};
}
