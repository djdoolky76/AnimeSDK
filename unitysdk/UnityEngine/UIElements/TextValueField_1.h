#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements { class BaseFieldMouseDragger; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TextValueField_1_TypeDefinitionIndex = 49170;

	template <typename T>
	class TextValueField_1
	{
	public:
		::UnityEngine::UIElements::BaseFieldMouseDragger* m_Dragger; // 0x0
		::System::Boolean m_UpdateTextFromValue; // 0x0
		::System::Boolean m_ForceUpdateDisplay; // 0x0
	};
}
