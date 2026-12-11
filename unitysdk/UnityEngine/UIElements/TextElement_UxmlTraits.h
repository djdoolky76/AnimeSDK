#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BindableElement_UxmlTraits.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class UxmlBoolAttributeDescription; }
namespace UnityEngine::UIElements { class UxmlStringAttributeDescription; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_TEXTELEMENT_UXMLTRAITS_INIT_OFFSET UNITYSDK_OFFSET(0x1531CC40)
#define UNITYENGINE_UIELEMENTS_TEXTELEMENT_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x152D73E0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TextElement_UxmlTraits_TypeDefinitionIndex = 49480;

	class TextElement_UxmlTraits : public ::UnityEngine::UIElements::BindableElement_UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_Text; // 0x78
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_EnableRichText; // 0x80
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_ParseEscapeSequences; // 0x88
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_DisplayTooltipWhenElided; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTELEMENT_UXMLTRAITS__CTOR_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTELEMENT_UXMLTRAITS_INIT_OFFSET))(this, F0C4ECA279DECEFD, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
