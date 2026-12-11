#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement_BaseVisualElementScheduledItem.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualElement_VisualElementScheduledItem_1_TypeDefinitionIndex = 49209;

	template <typename T>
	class VisualElement_VisualElementScheduledItem_1 : public ::UnityEngine::UIElements::VisualElement_BaseVisualElementScheduledItem
	{
	public:
		T updateEvent; // 0x0
	};
}
