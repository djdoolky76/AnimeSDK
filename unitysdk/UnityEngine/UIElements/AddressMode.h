#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int AddressMode_TypeDefinitionIndex = 48836;

	enum class AddressMode : ::System::Int32
	{
		Wrap = 0,
		Clamp = 1,
		Mirror = 2,
	};
}
