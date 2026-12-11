#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BaseTreeView_UxmlTraits.h"
#include "unitysdk/UnityEngine/UIElements/CreationContext.h"

namespace UnityEngine::UIElements { class Columns; }
namespace UnityEngine::UIElements { class IUxmlAttributes; }
namespace UnityEngine::UIElements { class SortColumnDescriptions; }
namespace UnityEngine::UIElements { class UxmlBoolAttributeDescription; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { template <typename T> class UxmlObjectAttributeDescription_1; }

#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_UXMLTRAITS_INIT_OFFSET UNITYSDK_OFFSET(0x1522DEA0)
#define UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_UXMLTRAITS__CTOR_OFFSET UNITYSDK_OFFSET(0x1522E120)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MultiColumnTreeView_UxmlTraits_TypeDefinitionIndex = 48889;

	class MultiColumnTreeView_UxmlTraits : public ::UnityEngine::UIElements::BaseTreeView_UxmlTraits
	{
	public:
		::UnityEngine::UIElements::UxmlBoolAttributeDescription* m_SortingEnabled; // 0xB8
		::UnityEngine::UIElements::UxmlObjectAttributeDescription_1<::UnityEngine::UIElements::Columns*>* m_Columns; // 0xC0
		::UnityEngine::UIElements::UxmlObjectAttributeDescription_1<::UnityEngine::UIElements::SortColumnDescriptions*>* m_SortColumnDescriptions; // 0xC8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_UXMLTRAITS__CTOR_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::IUxmlAttributes* FACB9CA38D3D01CC, ::UnityEngine::UIElements::CreationContext FF2B0F74D91891E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IUxmlAttributes*, ::UnityEngine::UIElements::CreationContext))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MULTICOLUMNTREEVIEW_UXMLTRAITS_INIT_OFFSET))(this, F0C4ECA279DECEFD, FACB9CA38D3D01CC, FF2B0F74D91891E5);
		}
	};
}
