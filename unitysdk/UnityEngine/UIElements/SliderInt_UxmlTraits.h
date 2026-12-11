#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/SliderDirection.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class UxmlBoolAttributeDescription; }
namespace UnityEngine::UIElements { class UxmlIntAttributeDescription; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { template <typename T> class UxmlEnumAttributeDescription_1; }

#define UNITYENGINE_UIELEMENTS_SLIDERINT_UXMLTRAITS_INIT_OFFSET UNITYSDK_OFFSET(0x151C96D0)
#define UNITYENGINE_UIELEMENTS_SLIDERINT_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x151C9A00)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int SliderInt_UxmlTraits_TypeDefinitionIndex = 48574;

	class SliderInt_UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlIntAttributeDescription* m_LowValue; // 0x80
		::UnityEngine::UIElements::UxmlIntAttributeDescription* m_HighValue; // 0x88
		::UnityEngine::UIElements::UxmlIntAttributeDescription* m_PageSize; // 0x90
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_ShowInputField; // 0x98
		::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::SliderDirection>* m_Direction; // 0xA0
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_Inverted; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDERINT_UXMLTRAITS__CTOR_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDERINT_UXMLTRAITS_INIT_OFFSET))(this, F0C4ECA279DECEFD, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
