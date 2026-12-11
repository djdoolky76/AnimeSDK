#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class UxmlFloatAttributeDescription; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_BOUNDSFIELD_UXMLTRAITS_INIT_OFFSET UNITYSDK_OFFSET(0x151BE2B0)
#define UNITYENGINE_UIELEMENTS_BOUNDSFIELD_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x151BE590)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BoundsField_UxmlTraits_TypeDefinitionIndex = 48535;

	class BoundsField_UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_CenterXValue; // 0x80
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_CenterYValue; // 0x88
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_CenterZValue; // 0x90
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_ExtentsXValue; // 0x98
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_ExtentsYValue; // 0xA0
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_ExtentsZValue; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BOUNDSFIELD_UXMLTRAITS__CTOR_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BOUNDSFIELD_UXMLTRAITS_INIT_OFFSET))(this, F0C4ECA279DECEFD, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
