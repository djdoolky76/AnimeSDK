#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class IEventHandler; }
namespace UnityEngine::UIElements { class IPanel; }
namespace UnityEngine::UIElements { class IPointerEvent; }
namespace UnityEngine::UIElements { class PointerDispatchState; }

#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_ACTIVATECOMPATIBILITYMOUSEEVENTS_OFFSET UNITYSDK_OFFSET(0x151C7E40)
#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_CAPTUREPOINTER_OFFSET UNITYSDK_OFFSET(0x151B9080)
#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_GETCAPTURINGELEMENT_OFFSET UNITYSDK_OFFSET(0x151FD6A0)
#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_GETSTATEFOR_OFFSET UNITYSDK_OFFSET(0x1520BBB0)
#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_HASPOINTERCAPTURE_OFFSET UNITYSDK_OFFSET(0x151B92C0)
#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_PREVENTCOMPATIBILITYMOUSEEVENTS_OFFSET UNITYSDK_OFFSET(0x1520BC80)
#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_PROCESSPOINTERCAPTURE_OFFSET UNITYSDK_OFFSET(0x151B90C0)
#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_RELEASEPOINTER_1_OFFSET UNITYSDK_OFFSET(0x151B9260)
#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_RELEASEPOINTER_OFFSET UNITYSDK_OFFSET(0x151C7D50)
#define UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_SHOULDSENDCOMPATIBILITYMOUSEEVENTS_OFFSET UNITYSDK_OFFSET(0x151BA000)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PointerCaptureHelper_TypeDefinitionIndex = 48826;

	class PointerCaptureHelper : public ::System::Object
	{
	public:
		static ::System::Void CapturePointer(::UnityEngine::UIElements::IEventHandler* FB24A3D5CE80D662, ::System::Int32 F8D25C26F55D96DB)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::IEventHandler*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_CAPTUREPOINTER_OFFSET))(FB24A3D5CE80D662, F8D25C26F55D96DB);
		}

		static ::System::Void ProcessPointerCapture(::UnityEngine::UIElements::IPanel* F67408ECACB668A2, ::System::Int32 F8D25C26F55D96DB)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::IPanel*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_PROCESSPOINTERCAPTURE_OFFSET))(F67408ECACB668A2, F8D25C26F55D96DB);
		}

		static ::System::Boolean ShouldSendCompatibilityMouseEvents(::UnityEngine::UIElements::IPanel* F67408ECACB668A2, ::UnityEngine::UIElements::IPointerEvent* E69733F733EB6B08)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::IPanel*, ::UnityEngine::UIElements::IPointerEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_SHOULDSENDCOMPATIBILITYMOUSEEVENTS_OFFSET))(F67408ECACB668A2, E69733F733EB6B08);
		}

		static ::System::Void ReleasePointer(::UnityEngine::UIElements::IPanel* F67408ECACB668A2, ::System::Int32 F8D25C26F55D96DB)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::IPanel*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_RELEASEPOINTER_OFFSET))(F67408ECACB668A2, F8D25C26F55D96DB);
		}

		static ::System::Void PreventCompatibilityMouseEvents(::UnityEngine::UIElements::IPanel* F67408ECACB668A2, ::System::Int32 F8D25C26F55D96DB)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::IPanel*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_PREVENTCOMPATIBILITYMOUSEEVENTS_OFFSET))(F67408ECACB668A2, F8D25C26F55D96DB);
		}

		static ::System::Void ActivateCompatibilityMouseEvents(::UnityEngine::UIElements::IPanel* F67408ECACB668A2, ::System::Int32 F8D25C26F55D96DB)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::IPanel*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_ACTIVATECOMPATIBILITYMOUSEEVENTS_OFFSET))(F67408ECACB668A2, F8D25C26F55D96DB);
		}

		static ::UnityEngine::UIElements::IEventHandler* GetCapturingElement(::UnityEngine::UIElements::IPanel* F67408ECACB668A2, ::System::Int32 F8D25C26F55D96DB)
		{
			return ((::UnityEngine::UIElements::IEventHandler*(*)(::UnityEngine::UIElements::IPanel*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_GETCAPTURINGELEMENT_OFFSET))(F67408ECACB668A2, F8D25C26F55D96DB);
		}

		static ::System::Void ReleasePointer_1(::UnityEngine::UIElements::IEventHandler* FB24A3D5CE80D662, ::System::Int32 F8D25C26F55D96DB)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::IEventHandler*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_RELEASEPOINTER_1_OFFSET))(FB24A3D5CE80D662, F8D25C26F55D96DB);
		}

		static ::UnityEngine::UIElements::PointerDispatchState* GetStateFor(::UnityEngine::UIElements::IEventHandler* FB24A3D5CE80D662)
		{
			return ((::UnityEngine::UIElements::PointerDispatchState*(*)(::UnityEngine::UIElements::IEventHandler*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_GETSTATEFOR_OFFSET))(FB24A3D5CE80D662);
		}

		static ::System::Boolean HasPointerCapture(::UnityEngine::UIElements::IEventHandler* FB24A3D5CE80D662, ::System::Int32 F8D25C26F55D96DB)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::IEventHandler*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_POINTERCAPTUREHELPER_HASPOINTERCAPTURE_OFFSET))(FB24A3D5CE80D662, F8D25C26F55D96DB);
		}
	};
}
