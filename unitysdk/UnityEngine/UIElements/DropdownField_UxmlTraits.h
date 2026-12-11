#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class UxmlIntAttributeDescription; }
namespace UnityEngine::UIElements { class UxmlStringAttributeDescription; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_DROPDOWNFIELD_UXMLTRAITS_INIT_OFFSET UNITYSDK_OFFSET(0x1524F430)
#define UNITYENGINE_UIELEMENTS_DROPDOWNFIELD_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x1524F610)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DropdownField_UxmlTraits_TypeDefinitionIndex = 48983;

	class DropdownField_UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlIntAttributeDescription* m_Index; // 0x80
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_Choices; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNFIELD_UXMLTRAITS__CTOR_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DROPDOWNFIELD_UXMLTRAITS_INIT_OFFSET))(this, F0C4ECA279DECEFD, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
