#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/AlternatingRowBackground.h"
#include "unitysdk/UnityEngine/UIElements/BindableElement_UxmlTraits.h"
#include "unitysdk/UnityEngine/UIElements/CollectionVirtualizationMethod.h"
#include "unitysdk/UnityEngine/UIElements/SelectionType.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class UxmlBoolAttributeDescription; }
namespace UnityEngine::UIElements { class UxmlIntAttributeDescription; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { template <typename T> class UxmlEnumAttributeDescription_1; }

#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_UXMLTRAITS_INIT_OFFSET UNITYSDK_OFFSET(0x1524E7B0)
#define UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x1524E2B0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseVerticalCollectionView_UxmlTraits_TypeDefinitionIndex = 48972;

	class BaseVerticalCollectionView_UxmlTraits : public ::UnityEngine::UIElements::BindableElement_UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlIntAttributeDescription* m_FixedItemHeight; // 0x78
		::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::CollectionVirtualizationMethod>* m_VirtualizationMethod; // 0x80
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_ShowBorder; // 0x88
		::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::SelectionType>* m_SelectionType; // 0x90
		::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::AlternatingRowBackground>* m_ShowAlternatingRowBackgrounds; // 0x98
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_Reorderable; // 0xA0
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_HorizontalScrollingEnabled; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_UXMLTRAITS__CTOR_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASEVERTICALCOLLECTIONVIEW_UXMLTRAITS_INIT_OFFSET))(this, F0C4ECA279DECEFD, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
