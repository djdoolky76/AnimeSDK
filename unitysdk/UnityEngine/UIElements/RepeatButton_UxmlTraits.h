#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/TextElement_UxmlTraits.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class UxmlLongAttributeDescription; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_REPEATBUTTON_UXMLTRAITS_INIT_OFFSET UNITYSDK_OFFSET(0x152092F0)
#define UNITYENGINE_UIELEMENTS_REPEATBUTTON_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x15209430)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int RepeatButton_UxmlTraits_TypeDefinitionIndex = 48812;

	class RepeatButton_UxmlTraits : public ::UnityEngine::UIElements::TextElement_UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlLongAttributeDescription* m_Delay; // 0x98
		::UnityEngine::UIElements::UxmlLongAttributeDescription* m_Interval; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REPEATBUTTON_UXMLTRAITS__CTOR_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REPEATBUTTON_UXMLTRAITS_INIT_OFFSET))(this, F0C4ECA279DECEFD, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
