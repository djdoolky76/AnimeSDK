#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialType_TypeDefinitionIndex = 19059;

	enum class TutorialType : ::System::Int32
	{
		ForceTutorial = 1,
		GraphicalTutorial = 2,
		WeakTutorial = 3,
	};
}
