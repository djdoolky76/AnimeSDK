#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements { class UxmlBoolAttributeDescription; }
namespace UnityEngine::UIElements { class UxmlStringAttributeDescription; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Column_UxmlObjectTraits_1_TypeDefinitionIndex = 49528;

	template <typename T>
	class Column_UxmlObjectTraits_1
	{
	public:
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_Name; // 0x0
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_Text; // 0x0
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_Visible; // 0x0
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_Width; // 0x0
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_MinWidth; // 0x0
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_MaxWidth; // 0x0
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_Stretch; // 0x0
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_Sortable; // 0x0
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_Optional; // 0x0
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_Resizable; // 0x0
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_HeaderTemplateId; // 0x0
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_CellTemplateId; // 0x0
	};
}
