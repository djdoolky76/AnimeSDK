#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int LanguageFontType_TypeDefinitionIndex = 19190;

	enum class LanguageFontType : ::System::Int32
	{
		Default = 0,
		BoldFont = 1000,
		ThinFont = 2000,
	};
}
