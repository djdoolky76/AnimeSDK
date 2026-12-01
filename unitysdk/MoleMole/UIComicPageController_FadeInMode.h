#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIComicPageController_FadeInMode_TypeDefinitionIndex = 72465;

	enum class UIComicPageController_FadeInMode : ::System::Byte
	{
		SpecialBlackMask = 3,
		WhiteMask = 2,
		BlackMask = 1,
		Normal = 0,
	};
}
