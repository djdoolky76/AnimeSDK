#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/UxmlTraits.h"

namespace UnityEngine::UIElements { class UxmlStringAttributeDescription; }

#define UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEOVERRIDESTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x151DA540)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlAttributeOverridesTraits_TypeDefinitionIndex = 48614;

	class UxmlAttributeOverridesTraits : public ::UnityEngine::UIElements::UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_ElementName; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLATTRIBUTEOVERRIDESTRAITS__CTOR_OFFSET))(this);
		}
	};
}
