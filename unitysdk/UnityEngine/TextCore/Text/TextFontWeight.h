#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int TextFontWeight_TypeDefinitionIndex = 57790;

	enum class TextFontWeight : ::System::Int32
	{
		Thin = 100,
		ExtraLight = 200,
		Light = 300,
		Regular = 400,
		Medium = 500,
		SemiBold = 600,
		Bold = 700,
		Heavy = 800,
		Black = 900,
	};
}
