#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ChatSpecialHintType_TypeDefinitionIndex = 34589;

	enum class ChatSpecialHintType : ::System::Int32
	{
		ChatSpecialHintStartInput = 0,
		ChatSpecialHintEndInput = 1,
	};
}
