#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIDisplayCaseEditWidgetController_EErrorType_TypeDefinitionIndex = 62336;

	enum class UIDisplayCaseEditWidgetController_EErrorType : ::System::Int32
	{
		None = 0,
		CannotSettle = 4,
		Overlap = 3,
		Overflow = 2,
		OutRange = 1,
		CannotBag = 5,
	};
}
