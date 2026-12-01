#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAPScrollView/DataStruct/MoveReason.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace NAPScrollView::DataStruct { class IScrollViewAdapterServices; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_APPLYOVERSCROLLDAMPING_OFFSET UNITYSDK_OFFSET(0x16AC8FD0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_BEGINDRAGIFNEEDED_OFFSET UNITYSDK_OFFSET(0x16AC72D0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_BEGINSYNTHETICDRAG_OFFSET UNITYSDK_OFFSET(0x16AC8230)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_CANCELDRAGIFNEEDED_OFFSET UNITYSDK_OFFSET(0x16AC71F0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_CLAMPSPEED_OFFSET UNITYSDK_OFFSET(0x16AC8580)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_COMPLETESYNTHETICDRAGFRAME_OFFSET UNITYSDK_OFFSET(0x16AC82A0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_DRAGBYUGUIDELTA_OFFSET UNITYSDK_OFFSET(0x16AC7BB0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_ENDDRAGIFIDLE_OFFSET UNITYSDK_OFFSET(0x16AC8140)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_ENDDRAGIFNEEDED_OFFSET UNITYSDK_OFFSET(0x16AC8300)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0x16AC6C20)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_ONDRAGINNER_OFFSET UNITYSDK_OFFSET(0x16AC8D00)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_ONDRAG_OFFSET UNITYSDK_OFFSET(0x16AC7490)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0x16AC8000)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_ONINITIALIZEPOTENTIALDRAG_OFFSET UNITYSDK_OFFSET(0x16AC83C0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_SCREENPOINTEVENTDATATODELTA_OFFSET UNITYSDK_OFFSET(0x16AC7720)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_SHOULDIGNOREDRAGINPUT_OFFSET UNITYSDK_OFFSET(0x16AC6EA0)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_SHOULDPASSTHROUGHTOPARENT_OFFSET UNITYSDK_OFFSET(0x16AC7050)
#define NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x16AC6C10)

namespace NAPScrollView::DataStruct
{
	inline static constexpr unsigned int ScrollViewInputServiceBase_TypeDefinitionIndex = 86559;

	class ScrollViewInputServiceBase : public ::System::Object
	{
	public:
		::NAPScrollView::DataStruct::IScrollViewAdapterServices* Services; // 0x10
		::System::Boolean _syntheticDragThisFrame; // 0x18
		::System::Boolean _dragStartedThroughAdapter; // 0x19
		::System::Boolean _syntheticDragActive; // 0x1A
		::System::Boolean _physicalDragActive; // 0x1B

		::System::Void _ctor(::NAPScrollView::DataStruct::IScrollViewAdapterServices* services)
		{
			return ((::System::Void(*)(::PVOID, ::NAPScrollView::DataStruct::IScrollViewAdapterServices*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE__CTOR_OFFSET))(this, services);
		}

		::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* eventData)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_ONBEGINDRAG_OFFSET))(this, eventData);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* eventData)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_ONDRAG_OFFSET))(this, eventData);
		}

		::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* eventData)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_ONENDDRAG_OFFSET))(this, eventData);
		}

		::System::Boolean BeginSyntheticDrag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_BEGINSYNTHETICDRAG_OFFSET))(this);
		}

		::System::Void CompleteSyntheticDragFrame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_COMPLETESYNTHETICDRAGFRAME_OFFSET))(this);
		}

		::System::Void CancelDragIfNeeded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_CANCELDRAGIFNEEDED_OFFSET))(this);
		}

		::System::Void OnInitializePotentialDrag(::UnityEngine::EventSystems::PointerEventData* eventData)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_ONINITIALIZEPOTENTIALDRAG_OFFSET))(this, eventData);
		}

		::System::Void BeginDragIfNeeded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_BEGINDRAGIFNEEDED_OFFSET))(this);
		}

		::System::Void EndDragIfIdle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_ENDDRAGIFIDLE_OFFSET))(this);
		}

		::System::Void EndDragIfNeeded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_ENDDRAGIFNEEDED_OFFSET))(this);
		}

		::System::Boolean ShouldPassThroughToParent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_SHOULDPASSTHROUGHTOPARENT_OFFSET))(this);
		}

		::System::Void DragByUguiDelta(::UnityEngine::Vector2 delta)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_DRAGBYUGUIDELTA_OFFSET))(this, delta);
		}

		::System::Void OnDragInner(::System::Single realDelta)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_ONDRAGINNER_OFFSET))(this, realDelta);
		}

		::UnityEngine::Vector2 ClampSpeed(::UnityEngine::Vector2 delta, ::NAPScrollView::DataStruct::MoveReason moveReason)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2, ::NAPScrollView::DataStruct::MoveReason))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_CLAMPSPEED_OFFSET))(this, delta, moveReason);
		}

		::UnityEngine::Vector2 ScreenPointEventDataToDelta(::UnityEngine::EventSystems::PointerEventData* eventData)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_SCREENPOINTEVENTDATATODELTA_OFFSET))(this, eventData);
		}

		::System::Boolean ShouldIgnoreDragInput()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_SHOULDIGNOREDRAGINPUT_OFFSET))(this);
		}

		::System::Single ApplyOverscrollDamping(::System::Single realDelta)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NAPSCROLLVIEW_DATASTRUCT_SCROLLVIEWINPUTSERVICEBASE_APPLYOVERSCROLLDAMPING_OFFSET))(this, realDelta);
		}
	};
}
