#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int TextGeneratorUtils_ZeroWidthCharKind_TypeDefinitionIndex = 88321;

	enum class TextGeneratorUtils_ZeroWidthCharKind : ::System::Byte
	{
		Whitespace = 1,
		TagBody = 0,
		CombiningMark = 2,
	};
}
