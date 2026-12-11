#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/DragEventsProcessor_DragState.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine::UIElements { class AttachToPanelEvent; }
namespace UnityEngine::UIElements { class DetachFromPanelEvent; }
namespace UnityEngine::UIElements { class IDragAndDrop; }
namespace UnityEngine::UIElements { class PointerCancelEvent; }
namespace UnityEngine::UIElements { class PointerCaptureOutEvent; }
namespace UnityEngine::UIElements { class PointerDownEvent; }
namespace UnityEngine::UIElements { class PointerLeaveEvent; }
namespace UnityEngine::UIElements { class PointerMoveEvent; }
namespace UnityEngine::UIElements { class PointerUpEvent; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_GETDROPTARGET_OFFSET UNITYSDK_OFFSET(0x152DE810)
#define UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_GET_DRAGANDDROP_OFFSET UNITYSDK_OFFSET(0x152DDFD0)
#define UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_GET_ISEDITORCONTEXT_OFFSET UNITYSDK_OFFSET(0x152DE000)
#define UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_GET_SUPPORTSDRAGEVENTS_OFFSET UNITYSDK_OFFSET(0x152DF830)
#define UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_GET_USEDRAGEVENTS_OFFSET UNITYSDK_OFFSET(0x152DE300)
#define UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_ONPOINTERCANCELEVENT_OFFSET UNITYSDK_OFFSET(0x152DE170)
#define UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_ONPOINTERCAPTUREDOUT_OFFSET UNITYSDK_OFFSET(0x152DEC60)
#define UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_ONPOINTERDOWNEVENT_OFFSET UNITYSDK_OFFSET(0x152DEB50)
#define UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_ONPOINTERLEAVEEVENT_OFFSET UNITYSDK_OFFSET(0x152DEC40)
#define UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_ONPOINTERMOVEEVENT_OFFSET UNITYSDK_OFFSET(0x152DF440)
#define UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_ONPOINTERUPEVENT_OFFSET UNITYSDK_OFFSET(0x152DE920)
#define UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_REGISTERCALLBACKSFROMTARGET_1_OFFSET UNITYSDK_OFFSET(0x152DE350)
#define UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_REGISTERCALLBACKSFROMTARGET_OFFSET UNITYSDK_OFFSET(0x152DE340)
#define UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_UNREGISTERCALLBACKSFROMTARGET_1_OFFSET UNITYSDK_OFFSET(0x152DEDA0)
#define UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_UNREGISTERCALLBACKSFROMTARGET_OFFSET UNITYSDK_OFFSET(0x152DED90)
#define UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR__CTOR_OFFSET UNITYSDK_OFFSET(0x152DF840)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DragEventsProcessor_TypeDefinitionIndex = 49300;

	class DragEventsProcessor : public ::System::Object
	{
	public:
		::System::Boolean m_IsRegistered; // 0x10
		::System::Byte _padding0[0x3];
		::UnityEngine::UIElements::DragEventsProcessor_DragState m_DragState; // 0x14
		::UnityEngine::Vector3 m_Start; // 0x18
		::System::Byte _padding1[0x4];
		::UnityEngine::UIElements::VisualElement* m_Target; // 0x28

		::System::Void _ctor(::UnityEngine::UIElements::VisualElement* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR__CTOR_OFFSET))(this, A729875DF9D84702);
		}

		::UnityEngine::UIElements::IDragAndDrop* get_dragAndDrop()
		{
			return ((::UnityEngine::UIElements::IDragAndDrop*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_GET_DRAGANDDROP_OFFSET))(this);
		}

		::System::Boolean get_isEditorContext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_GET_ISEDITORCONTEXT_OFFSET))(this);
		}

		::System::Void OnPointerCancelEvent(::UnityEngine::UIElements::PointerCancelEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerCancelEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_ONPOINTERCANCELEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void RegisterCallbacksFromTarget(::UnityEngine::UIElements::AttachToPanelEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::AttachToPanelEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_REGISTERCALLBACKSFROMTARGET_OFFSET))(this, E69733F733EB6B08);
		}

		::UnityEngine::UIElements::DragEventsProcessor* GetDropTarget(::UnityEngine::Vector2 E9B0D312D0999C8E)
		{
			return ((::UnityEngine::UIElements::DragEventsProcessor*(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_GETDROPTARGET_OFFSET))(this, E9B0D312D0999C8E);
		}

		::System::Void OnPointerUpEvent(::UnityEngine::UIElements::PointerUpEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerUpEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_ONPOINTERUPEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnPointerDownEvent(::UnityEngine::UIElements::PointerDownEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerDownEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_ONPOINTERDOWNEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnPointerLeaveEvent(::UnityEngine::UIElements::PointerLeaveEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerLeaveEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_ONPOINTERLEAVEEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnPointerCapturedOut(::UnityEngine::UIElements::PointerCaptureOutEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerCaptureOutEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_ONPOINTERCAPTUREDOUT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void RegisterCallbacksFromTarget_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_REGISTERCALLBACKSFROMTARGET_1_OFFSET))(this);
		}

		::System::Boolean get_useDragEvents()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_GET_USEDRAGEVENTS_OFFSET))(this);
		}

		::System::Void UnregisterCallbacksFromTarget(::UnityEngine::UIElements::DetachFromPanelEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::DetachFromPanelEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_UNREGISTERCALLBACKSFROMTARGET_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnPointerMoveEvent(::UnityEngine::UIElements::PointerMoveEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerMoveEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_ONPOINTERMOVEEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void UnregisterCallbacksFromTarget_1(::System::Boolean ABFF0393E9F262CD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_UNREGISTERCALLBACKSFROMTARGET_1_OFFSET))(this, ABFF0393E9F262CD);
		}

		::System::Boolean get_supportsDragEvents()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DRAGEVENTSPROCESSOR_GET_SUPPORTSDRAGEVENTS_OFFSET))(this);
		}
	};
}
