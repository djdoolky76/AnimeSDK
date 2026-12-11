#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/PointerManipulator.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine::UIElements { class Column; }
namespace UnityEngine::UIElements { class ColumnLayout; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class KeyDownEvent; }
namespace UnityEngine::UIElements { class MouseCaptureOutEvent; }
namespace UnityEngine::UIElements { class MouseDownEvent; }
namespace UnityEngine::UIElements { class MouseMoveEvent; }
namespace UnityEngine::UIElements { class MouseUpEvent; }
namespace UnityEngine::UIElements { class PointerCancelEvent; }
namespace UnityEngine::UIElements { class PointerCaptureOutEvent; }
namespace UnityEngine::UIElements { class PointerDownEvent; }
namespace UnityEngine::UIElements { class PointerMoveEvent; }
namespace UnityEngine::UIElements { class PointerUpEvent; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements::Internal { class MultiColumnCollectionHeader; }
namespace UnityEngine::UIElements::Internal { class MultiColumnHeaderColumnMoveLocationPreview; }

#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ADD_ACTIVECHANGED_OFFSET UNITYSDK_OFFSET(0x152DD3A0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ADD_MOVINGCHANGED_OFFSET UNITYSDK_OFFSET(0x152DD250)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_BEGINDRAGMOVE_OFFSET UNITYSDK_OFFSET(0x152DC2B0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_DRAGMOVE_OFFSET UNITYSDK_OFFSET(0x152DAD40)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ENDDRAGMOVE_OFFSET UNITYSDK_OFFSET(0x152DB4D0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x152DB9D0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_GET_COLUMNLAYOUT_OFFSET UNITYSDK_OFFSET(0x152DB3B0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_GET_MOVING_OFFSET UNITYSDK_OFFSET(0x152DD200)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ISNOTMOUSEEVENT_OFFSET UNITYSDK_OFFSET(0x152DAA50)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ONKEYDOWN_OFFSET UNITYSDK_OFFSET(0x152DB3C0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ONMOUSECAPTUREOUT_OFFSET UNITYSDK_OFFSET(0x152DC230)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ONMOUSEDOWN_OFFSET UNITYSDK_OFFSET(0x152DB780)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ONMOUSEMOVE_OFFSET UNITYSDK_OFFSET(0x152DA800)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ONMOUSEUP_OFFSET UNITYSDK_OFFSET(0x152DD430)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ONPOINTERCANCEL_OFFSET UNITYSDK_OFFSET(0x152DA930)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ONPOINTERCAPTUREOUT_OFFSET UNITYSDK_OFFSET(0x152DCEF0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x152DD2E0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ONPOINTERMOVE_OFFSET UNITYSDK_OFFSET(0x152DAC80)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x152DCF80)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_PROCESSCANCELEVENT_OFFSET UNITYSDK_OFFSET(0x152DAAA0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_PROCESSDOWNEVENT_OFFSET UNITYSDK_OFFSET(0x152DB810)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_PROCESSMOVEEVENT_OFFSET UNITYSDK_OFFSET(0x152DA830)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_PROCESSUPEVENT_OFFSET UNITYSDK_OFFSET(0x152DD0D0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_REGISTERCALLBACKSONTARGET_OFFSET UNITYSDK_OFFSET(0x152DC750)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_REMOVE_ACTIVECHANGED_OFFSET UNITYSDK_OFFSET(0x152DD550)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_REMOVE_MOVINGCHANGED_OFFSET UNITYSDK_OFFSET(0x152DD5E0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_SET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x152DD210)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_SET_COLUMNLAYOUT_OFFSET UNITYSDK_OFFSET(0x152DD240)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_SET_MOVING_OFFSET UNITYSDK_OFFSET(0x152DC200)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_UNREGISTERCALLBACKSFROMTARGET_OFFSET UNITYSDK_OFFSET(0x152DB9E0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_UPDATEMOVELOCATION_OFFSET UNITYSDK_OFFSET(0x152DAD50)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_UPDATEPREVIEWPOSITION_OFFSET UNITYSDK_OFFSET(0x152DB0C0)
#define UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER__CTOR_OFFSET UNITYSDK_OFFSET(0x152DB670)

namespace UnityEngine::UIElements::Internal
{
	inline static constexpr unsigned int ColumnMover_TypeDefinitionIndex = 49291;

	class ColumnMover : public ::UnityEngine::UIElements::PointerManipulator
	{
	public:
		::System::Single m_StartPos; // 0x38
		::System::Single m_LastPos; // 0x3C
		::System::Boolean m_Active; // 0x40
		::System::Boolean m_Moving; // 0x41
		::System::Boolean m_Cancelled; // 0x42
		::System::Byte _padding0[0x5];
		::UnityEngine::UIElements::Internal::MultiColumnCollectionHeader* m_Header; // 0x48
		::UnityEngine::UIElements::VisualElement* m_PreviewElement; // 0x50
		::UnityEngine::UIElements::Internal::MultiColumnHeaderColumnMoveLocationPreview* m_LocationPreviewElement; // 0x58
		::UnityEngine::UIElements::Column* m_ColumnToMove; // 0x60
		::System::Single m_ColumnToMovePos; // 0x68
		::System::Single m_ColumnToMoveWidth; // 0x6C
		::UnityEngine::UIElements::Column* m_DestinationColumn; // 0x70
		::System::Boolean m_MoveBeforeDestination; // 0x78
		::System::Byte _padding1[0x7];
		::UnityEngine::UIElements::ColumnLayout* _columnLayout_k__BackingField; // 0x80
		::System::Action_1<::UnityEngine::UIElements::Internal::ColumnMover*>* activeChanged; // 0x88
		::System::Action_1<::UnityEngine::UIElements::Internal::ColumnMover*>* movingChanged; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER__CTOR_OFFSET))(this);
		}

		::System::Void OnMouseMove(::UnityEngine::UIElements::MouseMoveEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MouseMoveEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ONMOUSEMOVE_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnPointerCancel(::UnityEngine::UIElements::PointerCancelEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerCancelEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ONPOINTERCANCEL_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnPointerMove(::UnityEngine::UIElements::PointerMoveEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerMoveEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ONPOINTERMOVE_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void DragMove(::System::Single AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_DRAGMOVE_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Void UpdatePreviewPosition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_UPDATEPREVIEWPOSITION_OFFSET))(this);
		}

		::UnityEngine::UIElements::ColumnLayout* get_columnLayout()
		{
			return ((::UnityEngine::UIElements::ColumnLayout*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_GET_COLUMNLAYOUT_OFFSET))(this);
		}

		::System::Void OnKeyDown(::UnityEngine::UIElements::KeyDownEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::KeyDownEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ONKEYDOWN_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void OnMouseDown(::UnityEngine::UIElements::MouseDownEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MouseDownEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ONMOUSEDOWN_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Boolean get_active()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_GET_ACTIVE_OFFSET))(this);
		}

		::System::Void UnregisterCallbacksFromTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_UNREGISTERCALLBACKSFROMTARGET_OFFSET))(this);
		}

		::System::Void set_moving(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_SET_MOVING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnMouseCaptureOut(::UnityEngine::UIElements::MouseCaptureOutEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MouseCaptureOutEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ONMOUSECAPTUREOUT_OFFSET))(this, E69733F733EB6B08);
		}

		static ::System::Boolean IsNotMouseEvent(::System::Int32 F8D25C26F55D96DB)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ISNOTMOUSEEVENT_OFFSET))(F8D25C26F55D96DB);
		}

		::System::Void BeginDragMove(::System::Single AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_BEGINDRAGMOVE_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Void RegisterCallbacksOnTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_REGISTERCALLBACKSONTARGET_OFFSET))(this);
		}

		::System::Void OnPointerCaptureOut(::UnityEngine::UIElements::PointerCaptureOutEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerCaptureOutEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ONPOINTERCAPTUREOUT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnPointerUp(::UnityEngine::UIElements::PointerUpEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerUpEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ONPOINTERUP_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Boolean get_moving()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_GET_MOVING_OFFSET))(this);
		}

		::System::Void set_active(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_SET_ACTIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateMoveLocation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_UPDATEMOVELOCATION_OFFSET))(this);
		}

		::System::Void EndDragMove(::System::Boolean E5374808580C449B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ENDDRAGMOVE_OFFSET))(this, E5374808580C449B);
		}

		::System::Void ProcessCancelEvent(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::System::Int32 F8D25C26F55D96DB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_PROCESSCANCELEVENT_OFFSET))(this, E69733F733EB6B08, F8D25C26F55D96DB);
		}

		::System::Void set_columnLayout(::UnityEngine::UIElements::ColumnLayout* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ColumnLayout*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_SET_COLUMNLAYOUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_movingChanged(::System::Action_1<::UnityEngine::UIElements::Internal::ColumnMover*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::Internal::ColumnMover*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ADD_MOVINGCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ProcessDownEvent(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::UnityEngine::Vector2 B054E8E6430BB0A7, ::System::Int32 F8D25C26F55D96DB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::Vector2, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_PROCESSDOWNEVENT_OFFSET))(this, E69733F733EB6B08, B054E8E6430BB0A7, F8D25C26F55D96DB);
		}

		::System::Void ProcessMoveEvent(::UnityEngine::UIElements::EventBase* E0AE31CDB5AC59D6, ::UnityEngine::Vector2 B054E8E6430BB0A7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_PROCESSMOVEEVENT_OFFSET))(this, E0AE31CDB5AC59D6, B054E8E6430BB0A7);
		}

		::System::Void ProcessUpEvent(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::UnityEngine::Vector2 B054E8E6430BB0A7, ::System::Int32 F8D25C26F55D96DB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::Vector2, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_PROCESSUPEVENT_OFFSET))(this, E69733F733EB6B08, B054E8E6430BB0A7, F8D25C26F55D96DB);
		}

		::System::Void OnPointerDown(::UnityEngine::UIElements::PointerDownEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerDownEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ONPOINTERDOWN_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void add_activeChanged(::System::Action_1<::UnityEngine::UIElements::Internal::ColumnMover*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::Internal::ColumnMover*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ADD_ACTIVECHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnMouseUp(::UnityEngine::UIElements::MouseUpEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MouseUpEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_ONMOUSEUP_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void remove_activeChanged(::System::Action_1<::UnityEngine::UIElements::Internal::ColumnMover*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::Internal::ColumnMover*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_REMOVE_ACTIVECHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_movingChanged(::System::Action_1<::UnityEngine::UIElements::Internal::ColumnMover*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::UIElements::Internal::ColumnMover*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTERNAL_COLUMNMOVER_REMOVE_MOVINGCHANGED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
