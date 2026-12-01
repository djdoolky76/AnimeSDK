#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIComicPageController_ComicUIState_TypeDefinitionIndex = 72489;

	enum class UIComicPageController_ComicUIState : ::System::Byte
	{
		FadeIn = 1,
		Playing = 3,
		TurnPage = 4,
		None = 0,
		FadeOut = 5,
		SwitchScenePlaying = 2,
	};
}
