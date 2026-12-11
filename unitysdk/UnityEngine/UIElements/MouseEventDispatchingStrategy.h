#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class BaseVisualElementPanel; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class IPanel; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_MOUSEEVENTDISPATCHINGSTRATEGY_CANDISPATCHEVENT_OFFSET UNITYSDK_OFFSET(0x15251120)
#define UNITYENGINE_UIELEMENTS_MOUSEEVENTDISPATCHINGSTRATEGY_DISPATCHEVENT_OFFSET UNITYSDK_OFFSET(0x15251170)
#define UNITYENGINE_UIELEMENTS_MOUSEEVENTDISPATCHINGSTRATEGY_ISDONE_OFFSET UNITYSDK_OFFSET(0x15250EC0)
#define UNITYENGINE_UIELEMENTS_MOUSEEVENTDISPATCHINGSTRATEGY_SENDEVENTTOIMGUICONTAINER_OFFSET UNITYSDK_OFFSET(0x15250F40)
#define UNITYENGINE_UIELEMENTS_MOUSEEVENTDISPATCHINGSTRATEGY_SENDEVENTTOREGULARTARGET_OFFSET UNITYSDK_OFFSET(0x15250E00)
#define UNITYENGINE_UIELEMENTS_MOUSEEVENTDISPATCHINGSTRATEGY_SENDEVENTTOTARGET_OFFSET UNITYSDK_OFFSET(0x15250F10)
#define UNITYENGINE_UIELEMENTS_MOUSEEVENTDISPATCHINGSTRATEGY_SETBESTTARGETFOREVENT_OFFSET UNITYSDK_OFFSET(0x15250AA0)
#define UNITYENGINE_UIELEMENTS_MOUSEEVENTDISPATCHINGSTRATEGY_UPDATEELEMENTUNDERMOUSE_OFFSET UNITYSDK_OFFSET(0x15250B20)
#define UNITYENGINE_UIELEMENTS_MOUSEEVENTDISPATCHINGSTRATEGY__CTOR_OFFSET UNITYSDK_OFFSET(0x15250DF0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MouseEventDispatchingStrategy_TypeDefinitionIndex = 49001;

	class MouseEventDispatchingStrategy : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEEVENTDISPATCHINGSTRATEGY__CTOR_OFFSET))(this);
		}

		static ::System::Void SetBestTargetForEvent(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::UnityEngine::UIElements::BaseVisualElementPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::BaseVisualElementPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEEVENTDISPATCHINGSTRATEGY_SETBESTTARGETFOREVENT_OFFSET))(E69733F733EB6B08, F67408ECACB668A2);
		}

		static ::System::Boolean SendEventToRegularTarget(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::UnityEngine::UIElements::BaseVisualElementPanel* F67408ECACB668A2)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::BaseVisualElementPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEEVENTDISPATCHINGSTRATEGY_SENDEVENTTOREGULARTARGET_OFFSET))(E69733F733EB6B08, F67408ECACB668A2);
		}

		static ::System::Void UpdateElementUnderMouse(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::UnityEngine::UIElements::BaseVisualElementPanel* F67408ECACB668A2, ::UnityEngine::UIElements::VisualElement*& AF523C8FEAC661BE)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::BaseVisualElementPanel*, ::UnityEngine::UIElements::VisualElement*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEEVENTDISPATCHINGSTRATEGY_UPDATEELEMENTUNDERMOUSE_OFFSET))(E69733F733EB6B08, F67408ECACB668A2, AF523C8FEAC661BE);
		}

		static ::System::Boolean IsDone(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEEVENTDISPATCHINGSTRATEGY_ISDONE_OFFSET))(E69733F733EB6B08);
		}

		static ::System::Boolean SendEventToTarget(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::UnityEngine::UIElements::BaseVisualElementPanel* F67408ECACB668A2)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::BaseVisualElementPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEEVENTDISPATCHINGSTRATEGY_SENDEVENTTOTARGET_OFFSET))(E69733F733EB6B08, F67408ECACB668A2);
		}

		static ::System::Boolean SendEventToIMGUIContainer(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::UnityEngine::UIElements::BaseVisualElementPanel* F67408ECACB668A2)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::BaseVisualElementPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEEVENTDISPATCHINGSTRATEGY_SENDEVENTTOIMGUICONTAINER_OFFSET))(E69733F733EB6B08, F67408ECACB668A2);
		}

		::System::Boolean CanDispatchEvent(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEEVENTDISPATCHINGSTRATEGY_CANDISPATCHEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void DispatchEvent(::UnityEngine::UIElements::EventBase* E69733F733EB6B08, ::UnityEngine::UIElements::IPanel* E830208958B439BE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEEVENTDISPATCHINGSTRATEGY_DISPATCHEVENT_OFFSET))(this, E69733F733EB6B08, E830208958B439BE);
		}
	};
}
