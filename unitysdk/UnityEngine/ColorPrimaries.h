#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int ColorPrimaries_TypeDefinitionIndex = 52779;

	enum class ColorPrimaries : ::System::Int32
	{
		Unknown = -1,
		Rec709 = 0,
		Rec2020 = 1,
		P3 = 2,
	};
}
