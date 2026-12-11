#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/UxmlTraits.h"

namespace UnityEngine::UIElements { class UxmlStringAttributeDescription; }

#define UNITYENGINE_UIELEMENTS_UXMLSTYLETRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x152EF540)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlStyleTraits_TypeDefinitionIndex = 49364;

	class UxmlStyleTraits : public ::UnityEngine::UIElements::UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_Name; // 0x18
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_Path; // 0x20
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_Src; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLSTYLETRAITS__CTOR_OFFSET))(this);
		}
	};
}
