#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/ReusableTreeViewItem.h"

namespace UnityEngine::UIElements { class Columns; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_REUSABLEMULTICOLUMNTREEVIEWITEM_GET_ROOTELEMENT_OFFSET UNITYSDK_OFFSET(0x151DCB00)
#define UNITYENGINE_UIELEMENTS_REUSABLEMULTICOLUMNTREEVIEWITEM_INIT_1_OFFSET UNITYSDK_OFFSET(0x151DCEE0)
#define UNITYENGINE_UIELEMENTS_REUSABLEMULTICOLUMNTREEVIEWITEM_INIT_OFFSET UNITYSDK_OFFSET(0x151DCB10)
#define UNITYENGINE_UIELEMENTS_REUSABLEMULTICOLUMNTREEVIEWITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x151DCEF0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ReusableMultiColumnTreeViewItem_TypeDefinitionIndex = 48622;

	class ReusableMultiColumnTreeViewItem : public ::UnityEngine::UIElements::ReusableTreeViewItem
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLEMULTICOLUMNTREEVIEWITEM__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* get_rootElement()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLEMULTICOLUMNTREEVIEWITEM_GET_ROOTELEMENT_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* B870C43B1E295F4F, ::UnityEngine::UIElements::Columns* B5C46C0D96B38A6D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::Columns*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLEMULTICOLUMNTREEVIEWITEM_INIT_OFFSET))(this, B870C43B1E295F4F, B5C46C0D96B38A6D);
		}

		::System::Void Init_1(::UnityEngine::UIElements::VisualElement* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLEMULTICOLUMNTREEVIEWITEM_INIT_1_OFFSET))(this, BFADF3D8BE4A3DE6);
		}
	};
}
