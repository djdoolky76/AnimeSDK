#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/ListViewDragger.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/UIElements/ListViewDragger_DragPosition.h"
#include "unitysdk/UnityEngine/UIElements/StartDragArgs.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine::UIElements { class BaseVerticalCollectionView; }
namespace UnityEngine::UIElements { class ReusableCollectionItem; }

#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGERANIMATED_ANIMATE_OFFSET UNITYSDK_OFFSET(0x15219F20)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGERANIMATED_CLEARDRAGANDDROPUI_OFFSET UNITYSDK_OFFSET(0x15218C30)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGERANIMATED_GET_DRAGGEDITEM_OFFSET UNITYSDK_OFFSET(0x1521ABA0)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGERANIMATED_GET_ISDRAGGING_OFFSET UNITYSDK_OFFSET(0x1521A3F0)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGERANIMATED_GET_SUPPORTSDRAGEVENTS_OFFSET UNITYSDK_OFFSET(0x1521A3E0)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGERANIMATED_ONDROP_OFFSET UNITYSDK_OFFSET(0x1521A540)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGERANIMATED_SET_ISDRAGGING_OFFSET UNITYSDK_OFFSET(0x1521BA50)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGERANIMATED_STARTDRAG_OFFSET UNITYSDK_OFFSET(0x15218C40)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGERANIMATED_TRYGETDRAGPOSITION_OFFSET UNITYSDK_OFFSET(0x1521ABB0)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGERANIMATED_UPDATEDRAG_OFFSET UNITYSDK_OFFSET(0x1521ABD0)
#define UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGERANIMATED__CTOR_OFFSET UNITYSDK_OFFSET(0x1521A520)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ListViewDraggerAnimated_TypeDefinitionIndex = 48852;

	class ListViewDraggerAnimated : public ::UnityEngine::UIElements::ListViewDragger
	{
	public:
		::System::Int32 m_DragStartIndex; // 0x78
		::System::Int32 m_CurrentIndex; // 0x7C
		::System::Single m_SelectionHeight; // 0x80
		::System::Single m_LocalOffsetOnStart; // 0x84
		::UnityEngine::Vector3 m_CurrentPointerPosition; // 0x88
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::ReusableCollectionItem* m_Item; // 0x98
		::UnityEngine::UIElements::ReusableCollectionItem* m_OffsetItem; // 0xA0
		::System::Boolean _isDragging_k__BackingField; // 0xA8

		::System::Void _ctor(::UnityEngine::UIElements::BaseVerticalCollectionView* B756AE8DCF3EFC30)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BaseVerticalCollectionView*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGERANIMATED__CTOR_OFFSET))(this, B756AE8DCF3EFC30);
		}

		::System::Void ClearDragAndDropUI(::System::Boolean ADBE463CA28821C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGERANIMATED_CLEARDRAGANDDROPUI_OFFSET))(this, ADBE463CA28821C5);
		}

		::UnityEngine::UIElements::StartDragArgs StartDrag(::UnityEngine::Vector3 B5856E7E7DCB4295)
		{
			return ((::UnityEngine::UIElements::StartDragArgs(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGERANIMATED_STARTDRAG_OFFSET))(this, B5856E7E7DCB4295);
		}

		::System::Boolean get_supportsDragEvents()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGERANIMATED_GET_SUPPORTSDRAGEVENTS_OFFSET))(this);
		}

		::System::Boolean get_isDragging()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGERANIMATED_GET_ISDRAGGING_OFFSET))(this);
		}

		::System::Void Animate(::UnityEngine::UIElements::ReusableCollectionItem* BB67C19784D6F00E, ::System::Single BBC7666EDC54D131)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ReusableCollectionItem*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGERANIMATED_ANIMATE_OFFSET))(this, BB67C19784D6F00E, BBC7666EDC54D131);
		}

		::System::Void OnDrop(::UnityEngine::Vector3 B5856E7E7DCB4295)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGERANIMATED_ONDROP_OFFSET))(this, B5856E7E7DCB4295);
		}

		::UnityEngine::UIElements::ReusableCollectionItem* get_draggedItem()
		{
			return ((::UnityEngine::UIElements::ReusableCollectionItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGERANIMATED_GET_DRAGGEDITEM_OFFSET))(this);
		}

		::System::Boolean TryGetDragPosition(::UnityEngine::Vector2 B5856E7E7DCB4295, ::UnityEngine::UIElements::ListViewDragger_DragPosition& E7B88AC71F7E68C5)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::UIElements::ListViewDragger_DragPosition&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGERANIMATED_TRYGETDRAGPOSITION_OFFSET))(this, B5856E7E7DCB4295, E7B88AC71F7E68C5);
		}

		::System::Void UpdateDrag(::UnityEngine::Vector3 B5856E7E7DCB4295)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGERANIMATED_UPDATEDRAG_OFFSET))(this, B5856E7E7DCB4295);
		}

		::System::Void set_isDragging(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LISTVIEWDRAGGERANIMATED_SET_ISDRAGGING_OFFSET))(this, E195662459BB85EA);
		}
	};
}
