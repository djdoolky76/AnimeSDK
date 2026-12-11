#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TextElementType_TypeDefinitionIndex = 57789;

	enum class TextElementType : ::System::Byte
	{
		Character = 1,
		Sprite = 2,
	};
}
