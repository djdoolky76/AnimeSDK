#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TextProcessingElementType_TypeDefinitionIndex = 57773;

	enum class TextProcessingElementType : ::System::Int32
	{
		Undefined = 0,
		TextCharacterElement = 1,
		TextMarkupElement = 2,
	};
}
