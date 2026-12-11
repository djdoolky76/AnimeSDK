#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BaseVerticalCollectionView_UxmlTraits.h"
#include "unitysdk/UnityEngine/UIElements/ListViewReorderMode.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class UxmlBoolAttributeDescription; }
namespace UnityEngine::UIElements { class UxmlStringAttributeDescription; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { template <typename T> class UxmlEnumAttributeDescription_1; }

#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_UXMLTRAITS_INIT_OFFSET UNITYSDK_OFFSET(0x1525A8F0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x1525AC00)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseListView_UxmlTraits_TypeDefinitionIndex = 49036;

	class BaseListView_UxmlTraits : public ::UnityEngine::UIElements::BaseVerticalCollectionView_UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_ShowFoldoutHeader; // 0xB0
		::UnityEngine::UIElements::UxmlStringAttributeDescription* m_HeaderTitle; // 0xB8
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_ShowAddRemoveFooter; // 0xC0
		::UnityEngine::UIElements::UxmlEnumAttributeDescription_1<::UnityEngine::UIElements::ListViewReorderMode>* m_ReorderMode; // 0xC8
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_ShowBoundCollectionSize; // 0xD0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_UXMLTRAITS__CTOR_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_UXMLTRAITS_INIT_OFFSET))(this, F0C4ECA279DECEFD, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
