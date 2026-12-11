#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/SliderDirection.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class UxmlBoolAttributeDescription; }
namespace UnityEngine::UIElements { class UxmlFloatAttributeDescription; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { template <typename T> class UxmlEnumAttributeDescription_1; }

#define UNITYENGINE_UIELEMENTS_SLIDER_UXMLTRAITS_INIT_OFFSET UNITYSDK_OFFSET(0x15240E60)
#define UNITYENGINE_UIELEMENTS_SLIDER_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x15241190)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Slider_UxmlTraits_TypeDefinitionIndex = 48936;

	class Slider_UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_LowValue; // 0x80
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_HighValue; // 0x88
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_PageSize; // 0x90
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_ShowInputField; // 0x98
		::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::SliderDirection>* m_Direction; // 0xA0
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_Inverted; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDER_UXMLTRAITS__CTOR_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDER_UXMLTRAITS_INIT_OFFSET))(this, F0C4ECA279DECEFD, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
