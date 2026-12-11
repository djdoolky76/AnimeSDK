#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/UxmlTraits.h"

namespace UnityEngine::UIElements { class UxmlStringAttributeDescription; }

#define UNITYENGINE_UIELEMENTS_UXMLTEMPLATETRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x152F84A0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlTemplateTraits_TypeDefinitionIndex = 49397;

	class UxmlTemplateTraits : public ::UnityEngine::UIElements::UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_Name; // 0x18
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_Path; // 0x20
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_Src; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLTEMPLATETRAITS__CTOR_OFFSET))(this);
		}
	};
}
