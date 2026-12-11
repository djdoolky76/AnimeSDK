#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BaseListView_UxmlTraits.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace UnityEngine::UIElements { class Columns; }
namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class SortColumnDescriptions; }
namespace UnityEngine::UIElements { class UxmlBoolAttributeDescription; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { template <typename T> class UxmlObjectAttributeDescription_1; }

#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_UXMLTRAITS_INIT_OFFSET UNITYSDK_OFFSET(0x153031D0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x15303450)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MultiColumnListView_UxmlTraits_TypeDefinitionIndex = 49424;

	class MultiColumnListView_UxmlTraits : public ::UnityEngine::UIElements::BaseListView_UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_SortingEnabled; // 0xD8
		::UnityEngine::UIElements::UxmlObjectAttributeDescription_1<::UnityEngine::UIElements::Columns*>* m_Columns; // 0xE0
		::UnityEngine::UIElements::UxmlObjectAttributeDescription_1<::UnityEngine::UIElements::SortColumnDescriptions*>* m_SortColumnDescriptions; // 0xE8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_UXMLTRAITS__CTOR_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNLISTVIEW_UXMLTRAITS_INIT_OFFSET))(this, F0C4ECA279DECEFD, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
