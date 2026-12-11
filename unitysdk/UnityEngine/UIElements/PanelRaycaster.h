#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventSystems/BaseRaycaster.h"
#include "unitysdk/UnityEngine/EventSystems/RaycastResult.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UIElements { class BaseRuntimePanel; }
namespace UnityEngine::UIElements { class IPanel; }

#define UNITYENGINE_UIELEMENTS_PANELRAYCASTER_GET_EVENTCAMERA_OFFSET UNITYSDK_OFFSET(0x15197CF0)
#define UNITYENGINE_UIELEMENTS_PANELRAYCASTER_GET_PANEL_OFFSET UNITYSDK_OFFSET(0x151984A0)
#define UNITYENGINE_UIELEMENTS_PANELRAYCASTER_GET_RENDERORDERPRIORITY_OFFSET UNITYSDK_OFFSET(0x15197A70)
#define UNITYENGINE_UIELEMENTS_PANELRAYCASTER_GET_SELECTABLEGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x15197B10)
#define UNITYENGINE_UIELEMENTS_PANELRAYCASTER_GET_SORTORDERPRIORITY_OFFSET UNITYSDK_OFFSET(0x15197AC0)
#define UNITYENGINE_UIELEMENTS_PANELRAYCASTER_ONPANELDESTROYED_OFFSET UNITYSDK_OFFSET(0x15197B30)
#define UNITYENGINE_UIELEMENTS_PANELRAYCASTER_RAYCAST_OFFSET UNITYSDK_OFFSET(0x15197DC0)
#define UNITYENGINE_UIELEMENTS_PANELRAYCASTER_REGISTERCALLBACKS_OFFSET UNITYSDK_OFFSET(0x151983E0)
#define UNITYENGINE_UIELEMENTS_PANELRAYCASTER_SET_PANEL_OFFSET UNITYSDK_OFFSET(0x15197B40)
#define UNITYENGINE_UIELEMENTS_PANELRAYCASTER_UNREGISTERCALLBACKS_OFFSET UNITYSDK_OFFSET(0x15197D00)
#define UNITYENGINE_UIELEMENTS_PANELRAYCASTER__CTOR_OFFSET UNITYSDK_OFFSET(0x15197AF0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PanelRaycaster_TypeDefinitionIndex = 57713;

	class PanelRaycaster : public ::UnityEngine::EventSystems::BaseRaycaster
	{
	public:
		::UnityEngine::UIElements::BaseRuntimePanel* m_Panel; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELRAYCASTER__CTOR_OFFSET))(this);
		}

		::System::Int32 get_renderOrderPriority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELRAYCASTER_GET_RENDERORDERPRIORITY_OFFSET))(this);
		}

		::System::Int32 get_sortOrderPriority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELRAYCASTER_GET_SORTORDERPRIORITY_OFFSET))(this);
		}

		::UnityEngine::GameObject* get_selectableGameObject()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELRAYCASTER_GET_SELECTABLEGAMEOBJECT_OFFSET))(this);
		}

		::System::Void OnPanelDestroyed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELRAYCASTER_ONPANELDESTROYED_OFFSET))(this);
		}

		::UnityEngine::Camera* get_eventCamera()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELRAYCASTER_GET_EVENTCAMERA_OFFSET))(this);
		}

		::System::Void UnregisterCallbacks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELRAYCASTER_UNREGISTERCALLBACKS_OFFSET))(this);
		}

		::System::Void Raycast(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485, ::System::Collections::Generic::List_1<::UnityEngine::EventSystems::RaycastResult>* AFB3E6A97F1D0C50)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*, ::System::Collections::Generic::List_1<::UnityEngine::EventSystems::RaycastResult>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELRAYCASTER_RAYCAST_OFFSET))(this, F292D0538C50B485, AFB3E6A97F1D0C50);
		}

		::System::Void RegisterCallbacks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELRAYCASTER_REGISTERCALLBACKS_OFFSET))(this);
		}

		::UnityEngine::UIElements::IPanel* get_panel()
		{
			return ((::UnityEngine::UIElements::IPanel*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELRAYCASTER_GET_PANEL_OFFSET))(this);
		}

		::System::Void set_panel(::UnityEngine::UIElements::IPanel* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELRAYCASTER_SET_PANEL_OFFSET))(this, E195662459BB85EA);
		}
	};
}
