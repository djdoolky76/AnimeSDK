#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class UxmlIntAttributeDescription; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_BOUNDSINTFIELD_UXMLTRAITS_INIT_OFFSET UNITYSDK_OFFSET(0x1526A9D0)
#define UNITYENGINE_UIELEMENTS_BOUNDSINTFIELD_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x1526AC60)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BoundsIntField_UxmlTraits_TypeDefinitionIndex = 49099;

	class BoundsIntField_UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlIntAttributeDescription* m_PositionXValue; // 0x80
		::UnityEngine::UIElements::UxmlIntAttributeDescription* m_PositionYValue; // 0x88
		::UnityEngine::UIElements::UxmlIntAttributeDescription* m_PositionZValue; // 0x90
		::UnityEngine::UIElements::UxmlIntAttributeDescription* m_SizeXValue; // 0x98
		::UnityEngine::UIElements::UxmlIntAttributeDescription* m_SizeYValue; // 0xA0
		::UnityEngine::UIElements::UxmlIntAttributeDescription* m_SizeZValue; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BOUNDSINTFIELD_UXMLTRAITS__CTOR_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BOUNDSINTFIELD_UXMLTRAITS_INIT_OFFSET))(this, F0C4ECA279DECEFD, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
