#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int PickMode_TypeDefinitionIndex = 20591;

	enum class PickMode : ::System::Int32
	{
		First = 0,
		Last = 1,
		Random = 2,
	};
}
