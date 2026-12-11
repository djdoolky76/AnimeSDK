#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BindableElement_UxmlTraits.h"

namespace UnityEngine::UIElements { class UxmlStringAttributeDescription; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseField_1_UxmlTraits_TypeDefinitionIndex = 49491;

	template <typename T>
	class BaseField_1_UxmlTraits : public ::UnityEngine::UIElements::BindableElement_UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_Label; // 0x0
	};
}
