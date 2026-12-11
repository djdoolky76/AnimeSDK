#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/PickingMode.h"
#include "unitysdk/UnityEngine/UIElements/UsageHints.h"
#include "unitysdk/UnityEngine/UIElements/UxmlTraits.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class UxmlBoolAttributeDescription; }
namespace UnityEngine::UIElements { class UxmlIntAttributeDescription; }
namespace UnityEngine::UIElements { class UxmlStringAttributeDescription; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { template <typename T> class UxmlEnumAttributeDescription_1; }

#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_UXMLTRAITS_GET_FOCUSABLE_OFFSET UNITYSDK_OFFSET(0x152A5C50)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_UXMLTRAITS_GET_FOCUSINDEX_OFFSET UNITYSDK_OFFSET(0x152A5C40)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_UXMLTRAITS_INIT_OFFSET UNITYSDK_OFFSET(0x152A5C60)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x152A60D0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualElement_UxmlTraits_TypeDefinitionIndex = 49204;

	class VisualElement_UxmlTraits : public ::UnityEngine::UIElements::UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_Name; // 0x18
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_ViewDataKey; // 0x20
		::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::PickingMode>* m_PickingMode; // 0x28
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_Tooltip; // 0x30
		::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::UsageHints>* m_UsageHints; // 0x38
		::UnityEngine::UIElements::UxmlIntAttributeDescription* _focusIndex_k__BackingField; // 0x40
		::UnityEngine::UIElements::UxmlIntAttributeDescription* m_TabIndex; // 0x48
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* _focusable_k__BackingField; // 0x50
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_Class; // 0x58
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_ContentContainer; // 0x60
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_Style; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_UXMLTRAITS__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::UxmlIntAttributeDescription* get_focusIndex()
		{
			return ((::UnityEngine::UIElements::UxmlIntAttributeDescription*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_UXMLTRAITS_GET_FOCUSINDEX_OFFSET))(this);
		}

		::UnityEngine::UIElements::UxmlBoolAttributeDescription* get_focusable()
		{
			return ((::UnityEngine::UIElements::UxmlBoolAttributeDescription*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_UXMLTRAITS_GET_FOCUSABLE_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_UXMLTRAITS_INIT_OFFSET))(this, F0C4ECA279DECEFD, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
