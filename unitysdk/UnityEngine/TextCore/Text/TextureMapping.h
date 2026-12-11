#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TextureMapping_TypeDefinitionIndex = 57788;

	enum class TextureMapping : ::System::Int32
	{
		Character = 0,
		Line = 1,
		Paragraph = 2,
		MatchAspect = 3,
	};
}
