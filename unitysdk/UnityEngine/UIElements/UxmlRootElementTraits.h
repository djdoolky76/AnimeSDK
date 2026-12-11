#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/UxmlTraits.h"

namespace UnityEngine::UIElements { class UxmlStringAttributeDescription; }

#define UNITYENGINE_UIELEMENTS_UXMLROOTELEMENTTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x151F4B90)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UxmlRootElementTraits_TypeDefinitionIndex = 48708;

	class UxmlRootElementTraits : public ::UnityEngine::UIElements::UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_Name; // 0x18
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_Class; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UXMLROOTELEMENTTRAITS__CTOR_OFFSET))(this);
		}
	};
}
