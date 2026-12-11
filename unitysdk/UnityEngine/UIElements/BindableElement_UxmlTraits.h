#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement_UxmlTraits.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class UxmlStringAttributeDescription; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_BINDABLEELEMENT_UXMLTRAITS_INIT_OFFSET UNITYSDK_OFFSET(0x151FE340)
#define UNITYENGINE_UIELEMENTS_BINDABLEELEMENT_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x151FE290)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BindableElement_UxmlTraits_TypeDefinitionIndex = 48762;

	class BindableElement_UxmlTraits : public ::UnityEngine::UIElements::VisualElement_UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_PropertyPath; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BINDABLEELEMENT_UXMLTRAITS__CTOR_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BINDABLEELEMENT_UXMLTRAITS_INIT_OFFSET))(this, F0C4ECA279DECEFD, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
