#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/ScrollViewMode.h"
#include "unitysdk/UnityEngine/UIElements/ScrollerVisibility.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement_UxmlTraits.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace System { class Object; }
namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class UxmlBoolAttributeDescription; }
namespace UnityEngine::UIElements { class UxmlFloatAttributeDescription; }
namespace UnityEngine::UIElements { class UxmlLongAttributeDescription; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { template <typename T> class UxmlEnumAttributeDescription_1; }

#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_UXMLTRAITS_INIT_OFFSET UNITYSDK_OFFSET(0x15225770)
#define UNITYENGINE_UIELEMENTS_SCROLLVIEW_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x15225C50)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ScrollView_UxmlTraits_TypeDefinitionIndex = 48854;

	class ScrollView_UxmlTraits : public ::UnityEngine::UIElements::VisualElement_UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::ScrollViewMode>* m_ScrollViewMode; // 0x70
		::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::System::Object*>* m_NestedInteractionKind; // 0x78
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_ShowHorizontal; // 0x80
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_ShowVertical; // 0x88
		::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::ScrollerVisibility>* m_HorizontalScrollerVisibility; // 0x90
		::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::ScrollerVisibility>* m_VerticalScrollerVisibility; // 0x98
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_HorizontalPageSize; // 0xA0
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_VerticalPageSize; // 0xA8
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_MouseWheelScrollSize; // 0xB0
		::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::System::Object*>* m_TouchScrollBehavior; // 0xB8
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_ScrollDecelerationRate; // 0xC0
		::UnityEngine::UIElements::UxmlFloatAttributeDescription* m_Elasticity; // 0xC8
		::UnityEngine::UIElements::UxmlLongAttributeDescription* m_ElasticAnimationIntervalMs; // 0xD0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_UXMLTRAITS__CTOR_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLVIEW_UXMLTRAITS_INIT_OFFSET))(this, F0C4ECA279DECEFD, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
