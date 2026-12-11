#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/ReusableCollectionItem.h"

namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_REUSABLELISTVIEWITEM_DETACHELEMENT_OFFSET UNITYSDK_OFFSET(0x1520C960)
#define UNITYENGINE_UIELEMENTS_REUSABLELISTVIEWITEM_GET_ROOTELEMENT_OFFSET UNITYSDK_OFFSET(0x1520C9E0)
#define UNITYENGINE_UIELEMENTS_REUSABLELISTVIEWITEM_INIT_OFFSET UNITYSDK_OFFSET(0x1520C720)
#define UNITYENGINE_UIELEMENTS_REUSABLELISTVIEWITEM_PREATTACHELEMENT_OFFSET UNITYSDK_OFFSET(0x1520C870)
#define UNITYENGINE_UIELEMENTS_REUSABLELISTVIEWITEM_SETDRAGGHOST_OFFSET UNITYSDK_OFFSET(0x1520C8F0)
#define UNITYENGINE_UIELEMENTS_REUSABLELISTVIEWITEM_UPDATEDRAGHANDLE_OFFSET UNITYSDK_OFFSET(0x1520C030)
#define UNITYENGINE_UIELEMENTS_REUSABLELISTVIEWITEM_UPDATEHIERARCHY_OFFSET UNITYSDK_OFFSET(0x1520C1B0)
#define UNITYENGINE_UIELEMENTS_REUSABLELISTVIEWITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1520C9F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ReusableListViewItem_TypeDefinitionIndex = 48828;

	class ReusableListViewItem : public ::UnityEngine::UIElements::ReusableCollectionItem
	{
	public:
		::UnityEngine::UIElements::VisualElement* m_Container; // 0x48
		::UnityEngine::UIElements::VisualElement* m_DragHandle; // 0x50
		::UnityEngine::UIElements::VisualElement* m_ItemContainer; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLELISTVIEWITEM__CTOR_OFFSET))(this);
		}

		::System::Void UpdateDragHandle(::System::Boolean FFBF8F4E0226401D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLELISTVIEWITEM_UPDATEDRAGHANDLE_OFFSET))(this, FFBF8F4E0226401D);
		}

		::System::Void UpdateHierarchy(::UnityEngine::UIElements::VisualElement* BC540AF61DCC47B7, ::UnityEngine::UIElements::VisualElement* BFADF3D8BE4A3DE6, ::System::Boolean F75E089D8DD566C2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VisualElement*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLELISTVIEWITEM_UPDATEHIERARCHY_OFFSET))(this, BC540AF61DCC47B7, BFADF3D8BE4A3DE6, F75E089D8DD566C2);
		}

		::System::Void Init(::UnityEngine::UIElements::VisualElement* BFADF3D8BE4A3DE6, ::System::Boolean F75E089D8DD566C2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLELISTVIEWITEM_INIT_OFFSET))(this, BFADF3D8BE4A3DE6, F75E089D8DD566C2);
		}

		::System::Void PreAttachElement()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLELISTVIEWITEM_PREATTACHELEMENT_OFFSET))(this);
		}

		::System::Void SetDragGhost(::System::Boolean AE4C2978041D558E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLELISTVIEWITEM_SETDRAGGHOST_OFFSET))(this, AE4C2978041D558E);
		}

		::System::Void DetachElement()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLELISTVIEWITEM_DETACHELEMENT_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* get_rootElement()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_REUSABLELISTVIEWITEM_GET_ROOTELEMENT_OFFSET))(this);
		}
	};
}
