#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int LanguageAligmentPref_TypeDefinitionIndex = 50439;

	enum class LanguageAligmentPref : ::System::Int32
	{
		Left = 1,
		Right = 2,
		None = 0,
	};
}
