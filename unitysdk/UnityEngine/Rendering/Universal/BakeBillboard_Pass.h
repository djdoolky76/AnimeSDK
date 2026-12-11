#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BakeBillboard_Pass_TypeDefinitionIndex = 48390;

	enum class BakeBillboard_Pass : ::System::Int32
	{
		Clear = 0,
		SelectionMask = 1,
		SelectionColor = 2,
	};
}
