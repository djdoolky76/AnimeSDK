#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/ReusableListViewItem.h"

namespace UnityEngine::UIElements { class Columns; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_REUSABLEMULTICOLUMNLISTVIEWITEM_GET_ROOTELEMENT_OFFSET UNITYSDK_OFFSET(0x152D2D20)
#define UNITYENGINE_UIELEMENTS_REUSABLEMULTICOLUMNLISTVIEWITEM_INIT_1_OFFSET UNITYSDK_OFFSET(0x152D2D10)
#define UNITYENGINE_UIELEMENTS_REUSABLEMULTICOLUMNLISTVIEWITEM_INIT_OFFSET UNITYSDK_OFFSET(0x152D28B0)
#define UNITYENGINE_UIELEMENTS_REUSABLEMULTICOLUMNLISTVIEWITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x152D2CA0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ReusableMultiColumnListViewItem_TypeDefinitionIndex = 49260;

	class ReusableMultiColumnListViewItem : public ::UnityEngine::UIElements::ReusableListViewItem
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLEMULTICOLUMNLISTVIEWITEM__CTOR_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* B870C43B1E295F4F, ::UnityEngine::UIElements::Columns* B5C46C0D96B38A6D, ::System::Boolean F5084D202A7A4F79)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::Columns*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLEMULTICOLUMNLISTVIEWITEM_INIT_OFFSET))(this, B870C43B1E295F4F, B5C46C0D96B38A6D, F5084D202A7A4F79);
		}

		::System::Void Init_1(::UnityEngine::UIElements::VisualElement* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLEMULTICOLUMNLISTVIEWITEM_INIT_1_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::UnityEngine::UIElements::VisualElement* get_rootElement()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLEMULTICOLUMNLISTVIEWITEM_GET_ROOTELEMENT_OFFSET))(this);
		}
	};
}
