#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BindableElement_UxmlTraits.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class UxmlFloatAttributeDescription; }
namespace UnityEngine::UIElements { class UxmlStringAttributeDescription; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_UXMLTRAITS_INIT_OFFSET UNITYSDK_OFFSET(0x15237DE0)
#define UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x15238020)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int AbstractProgressBar_UxmlTraits_TypeDefinitionIndex = 48903;

	class AbstractProgressBar_UxmlTraits : public ::UnityEngine::UIElements::BindableElement_UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_LowValue; // 0x78
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_HighValue; // 0x80
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_Value; // 0x88
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_Title; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_UXMLTRAITS__CTOR_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ABSTRACTPROGRESSBAR_UXMLTRAITS_INIT_OFFSET))(this, F0C4ECA279DECEFD, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
