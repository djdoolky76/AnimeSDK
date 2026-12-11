#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TextWrappingMode_TypeDefinitionIndex = 57758;

	enum class TextWrappingMode : ::System::Int32
	{
		NoWrap = 0,
		Normal = 1,
		PreserveWhitespace = 2,
		PreserveWhitespaceNoWrap = 3,
	};
}
