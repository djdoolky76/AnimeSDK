#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class UxmlFloatAttributeDescription; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_UXMLTRAITS_INIT_OFFSET UNITYSDK_OFFSET(0x152D0770)
#define UNITYENGINE_UIELEMENTS_MINMAXSLIDER_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x152D0530)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MinMaxSlider_UxmlTraits_TypeDefinitionIndex = 49243;

	class MinMaxSlider_UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_MinValue; // 0x80
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_MaxValue; // 0x88
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_LowLimit; // 0x90
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_HighLimit; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_UXMLTRAITS__CTOR_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MINMAXSLIDER_UXMLTRAITS_INIT_OFFSET))(this, F0C4ECA279DECEFD, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
