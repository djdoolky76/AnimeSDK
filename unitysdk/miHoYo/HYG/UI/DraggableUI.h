#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace miHoYo::HYG::UI { class DraggableUI_TriggerEvent; }

#define MIHOYO_HYG_UI_DRAGGABLEUI_AWAKE_OFFSET UNITYSDK_OFFSET(0x885AC60)
#define MIHOYO_HYG_UI_DRAGGABLEUI_BEGINDRAGTRACKING_OFFSET UNITYSDK_OFFSET(0x885B060)
#define MIHOYO_HYG_UI_DRAGGABLEUI_BEGINDRAG_OFFSET UNITYSDK_OFFSET(0x88599D0)
#define MIHOYO_HYG_UI_DRAGGABLEUI_CANCELDRAG_OFFSET UNITYSDK_OFFSET(0x885AA80)
#define MIHOYO_HYG_UI_DRAGGABLEUI_CAPTURECANVASGROUPSTATE_OFFSET UNITYSDK_OFFSET(0x8859100)
#define MIHOYO_HYG_UI_DRAGGABLEUI_GET_CANDRAG_OFFSET UNITYSDK_OFFSET(0x885B2F0)
#define MIHOYO_HYG_UI_DRAGGABLEUI_GET_ISDRAGGING_OFFSET UNITYSDK_OFFSET(0x885AE60)
#define MIHOYO_HYG_UI_DRAGGABLEUI_HASREACHEDLONGPRESSTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x8859910)
#define MIHOYO_HYG_UI_DRAGGABLEUI_ISACTIVEPOINTER_OFFSET UNITYSDK_OFFSET(0x8859550)
#define MIHOYO_HYG_UI_DRAGGABLEUI_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0x885A730)
#define MIHOYO_HYG_UI_DRAGGABLEUI_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x885AE70)
#define MIHOYO_HYG_UI_DRAGGABLEUI_ONDRAG_OFFSET UNITYSDK_OFFSET(0x885A0A0)
#define MIHOYO_HYG_UI_DRAGGABLEUI_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0x885A530)
#define MIHOYO_HYG_UI_DRAGGABLEUI_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x8858F30)
#define MIHOYO_HYG_UI_DRAGGABLEUI_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0x8859F20)
#define MIHOYO_HYG_UI_DRAGGABLEUI_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0x8859DA0)
#define MIHOYO_HYG_UI_DRAGGABLEUI_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x8859240)
#define MIHOYO_HYG_UI_DRAGGABLEUI_REJECTPOINTEREVENT_OFFSET UNITYSDK_OFFSET(0x8858E70)
#define MIHOYO_HYG_UI_DRAGGABLEUI_RESETINTERACTION_OFFSET UNITYSDK_OFFSET(0x8859620)
#define MIHOYO_HYG_UI_DRAGGABLEUI_SETCANDRAG_OFFSET UNITYSDK_OFFSET(0x885A9B0)
#define MIHOYO_HYG_UI_DRAGGABLEUI_SETDRAGGINGCANVASGROUPSTATE_OFFSET UNITYSDK_OFFSET(0x885AF10)
#define MIHOYO_HYG_UI_DRAGGABLEUI_UPDATEDRAGPOSITION_OFFSET UNITYSDK_OFFSET(0x8859BE0)
#define MIHOYO_HYG_UI_DRAGGABLEUI_UPDATE_OFFSET UNITYSDK_OFFSET(0x8859780)
#define MIHOYO_HYG_UI_DRAGGABLEUI__CTOR_OFFSET UNITYSDK_OFFSET(0x8859B00)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int DraggableUI_TypeDefinitionIndex = 19418;

	class DraggableUI : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean _canDrag; // 0x20
		::System::Byte _padding0[0x3];
		::System::Single _longPressThreshold; // 0x24
		::UnityEngine::RectTransform* _rectTransform; // 0x28
		::UnityEngine::Canvas* _canvas; // 0x30
		::UnityEngine::CanvasGroup* _canvasGroup; // 0x38
		::UnityEngine::EventSystems::PointerEventData* _activeEventData; // 0x40
		::System::Int32 _activePointerId; // 0x48
		::System::Single _pressTime; // 0x4C
		::System::Single _originalAlpha; // 0x50
		::System::Boolean _originalBlocksRaycasts; // 0x54
		::System::Boolean _isPressing; // 0x55
		::System::Boolean _isPointerInside; // 0x56
		::System::Boolean _isDragging; // 0x57
		::System::Boolean _isPendingDrag; // 0x58
		::System::Byte _padding1[0x7];
		::UnityEngine::RectTransform* _dragCanvasRect; // 0x60
		::UnityEngine::Camera* _dragCamera; // 0x68
		::miHoYo::HYG::UI::DraggableUI_TriggerEvent* onClick; // 0x70
		::miHoYo::HYG::UI::DraggableUI_TriggerEvent* onBeginDrag; // 0x78
		::miHoYo::HYG::UI::DraggableUI_TriggerEvent* onDrag; // 0x80
		::miHoYo::HYG::UI::DraggableUI_TriggerEvent* onEndDrag; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI__CTOR_OFFSET))(this);
		}

		static ::System::Void RejectPointerEvent(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_REJECTPOINTEREVENT_OFFSET))(F292D0538C50B485);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_ONPOINTERDOWN_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_ONPOINTERUP_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_UPDATE_OFFSET))(this);
		}

		::System::Void ResetInteraction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_RESETINTERACTION_OFFSET))(this);
		}

		::System::Boolean UpdateDragPosition(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_UPDATEDRAGPOSITION_OFFSET))(this, F292D0538C50B485);
		}

		::System::Boolean IsActivePointer(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_ISACTIVEPOINTER_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_ONPOINTEREXIT_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_ONPOINTERENTER_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_ONDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_ONENDDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_ONBEGINDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void SetCanDrag(::System::Boolean B63A7EECE6304994)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_SETCANDRAG_OFFSET))(this, B63A7EECE6304994);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_AWAKE_OFFSET))(this);
		}

		::System::Boolean get_IsDragging()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_GET_ISDRAGGING_OFFSET))(this);
		}

		::System::Void CaptureCanvasGroupState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_CAPTURECANVASGROUPSTATE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_ONDISABLE_OFFSET))(this);
		}

		::System::Void BeginDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_BEGINDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Boolean get_CanDrag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_GET_CANDRAG_OFFSET))(this);
		}

		::System::Boolean HasReachedLongPressThreshold()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_HASREACHEDLONGPRESSTHRESHOLD_OFFSET))(this);
		}

		::System::Void BeginDragTracking(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_BEGINDRAGTRACKING_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void CancelDrag()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_CANCELDRAG_OFFSET))(this);
		}

		::System::Void SetDraggingCanvasGroupState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DRAGGABLEUI_SETDRAGGINGCANVASGROUPSTATE_OFFSET))(this);
		}
	};
}
