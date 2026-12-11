#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Salt_TypeDefinitionIndex = 48988;

	enum class Salt : ::System::Int32
	{
		TagNameSalt = 13,
		IdSalt = 17,
		ClassSalt = 19,
	};
}
