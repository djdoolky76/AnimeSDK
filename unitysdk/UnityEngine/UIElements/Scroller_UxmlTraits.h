#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/SliderDirection.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement_UxmlTraits.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class UxmlFloatAttributeDescription; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { template <typename T> class UxmlEnumAttributeDescription_1; }

#define UNITYENGINE_UIELEMENTS_SCROLLER_UXMLTRAITS_INIT_OFFSET UNITYSDK_OFFSET(0x151DB880)
#define UNITYENGINE_UIELEMENTS_SCROLLER_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x151DBAA0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Scroller_UxmlTraits_TypeDefinitionIndex = 48617;

	class Scroller_UxmlTraits : public ::UnityEngine::UIElements::VisualElement_UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_LowValue; // 0x70
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_HighValue; // 0x78
		::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::SliderDirection>* m_Direction; // 0x80
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_Value; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_UXMLTRAITS__CTOR_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_UXMLTRAITS_INIT_OFFSET))(this, F0C4ECA279DECEFD, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
