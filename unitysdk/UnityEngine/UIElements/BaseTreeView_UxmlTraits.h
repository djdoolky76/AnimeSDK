#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BaseVerticalCollectionView_UxmlTraits.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class UxmlBoolAttributeDescription; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_UXMLTRAITS_INIT_OFFSET UNITYSDK_OFFSET(0x1532F6A0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x1532F7E0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseTreeView_UxmlTraits_TypeDefinitionIndex = 49505;

	class BaseTreeView_UxmlTraits : public ::UnityEngine::UIElements::BaseVerticalCollectionView_UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_AutoExpand; // 0xB0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_UXMLTRAITS__CTOR_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_UXMLTRAITS_INIT_OFFSET))(this, F0C4ECA279DECEFD, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
