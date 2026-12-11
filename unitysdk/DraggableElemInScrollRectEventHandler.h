#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class DraggableElemInScrollRectEventHandler_A33040AD5D138FC1;
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UI { class ScrollRect; }

#define DRAGGABLEELEMINSCROLLRECTEVENTHANDLER_GET_SCROLLVIEW_OFFSET UNITYSDK_OFFSET(0xA5D2710)
#define DRAGGABLEELEMINSCROLLRECTEVENTHANDLER_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xA5D25F0)
#define DRAGGABLEELEMINSCROLLRECTEVENTHANDLER_ONDRAG_OFFSET UNITYSDK_OFFSET(0xA5D2730)
#define DRAGGABLEELEMINSCROLLRECTEVENTHANDLER_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xA5D2310)
#define DRAGGABLEELEMINSCROLLRECTEVENTHANDLER_PREPARESCROLLRECT_OFFSET UNITYSDK_OFFSET(0xA5D2430)
#define DRAGGABLEELEMINSCROLLRECTEVENTHANDLER_SET_SCROLLVIEW_OFFSET UNITYSDK_OFFSET(0xA5D2720)
#define DRAGGABLEELEMINSCROLLRECTEVENTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xA5D22F0)

inline static constexpr unsigned int DraggableElemInScrollRectEventHandler_TypeDefinitionIndex = 2709;

class DraggableElemInScrollRectEventHandler : public ::UnityEngine::MonoBehaviour
{
public:
	::DraggableElemInScrollRectEventHandler_A33040AD5D138FC1* onBeginDrag; // 0x20
	::DraggableElemInScrollRectEventHandler_A33040AD5D138FC1* onDrag; // 0x28
	::DraggableElemInScrollRectEventHandler_A33040AD5D138FC1* onEndDrag; // 0x30
	::UnityEngine::UI::ScrollRect* _scrollview_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DRAGGABLEELEMINSCROLLRECTEVENTHANDLER__CTOR_OFFSET))(this);
	}

	::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + DRAGGABLEELEMINSCROLLRECTEVENTHANDLER_ONENDDRAG_OFFSET))(this, F292D0538C50B485);
	}

	::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + DRAGGABLEELEMINSCROLLRECTEVENTHANDLER_ONBEGINDRAG_OFFSET))(this, F292D0538C50B485);
	}

	::UnityEngine::UI::ScrollRect* get_scrollview()
	{
		return ((::UnityEngine::UI::ScrollRect*(*)(::PVOID))((::PBYTE)hIl2Cpp + DRAGGABLEELEMINSCROLLRECTEVENTHANDLER_GET_SCROLLVIEW_OFFSET))(this);
	}

	::System::Void set_scrollview(::UnityEngine::UI::ScrollRect* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::ScrollRect*))((::PBYTE)hIl2Cpp + DRAGGABLEELEMINSCROLLRECTEVENTHANDLER_SET_SCROLLVIEW_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + DRAGGABLEELEMINSCROLLRECTEVENTHANDLER_ONDRAG_OFFSET))(this, F292D0538C50B485);
	}

	::System::Boolean PrepareScrollRect()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DRAGGABLEELEMINSCROLLRECTEVENTHANDLER_PREPARESCROLLRECT_OFFSET))(this);
	}
};
