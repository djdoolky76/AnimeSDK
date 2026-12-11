#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DragAndDropPosition_TypeDefinitionIndex = 49357;

	enum class DragAndDropPosition : ::System::Int32
	{
		OverItem = 0,
		BetweenItems = 1,
		OutsideItems = 2,
	};
}
