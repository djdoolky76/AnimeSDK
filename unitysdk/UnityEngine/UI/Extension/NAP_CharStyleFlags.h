#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int NAP_CharStyleFlags_TypeDefinitionIndex = 80777;

	enum class NAP_CharStyleFlags : ::System::UInt16
	{
		Bold = 1,
		Italic = 2,
		Mark = 16,
		Link = 8,
		None = 0,
		Underline = 4,
	};
}
