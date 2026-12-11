#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class AttachToPanelEvent; }
namespace UnityEngine::UIElements { class DetachFromPanelEvent; }
namespace UnityEngine::UIElements { class IVisualElementPanelActivatable; }
namespace UnityEngine::UIElements { template <typename T> class EventCallback_1; }

#define UNITYENGINE_UIELEMENTS_VISUALELEMENTPANELACTIVATOR_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x15226220)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTPANELACTIVATOR_GET_ISDETACHING_OFFSET UNITYSDK_OFFSET(0x15226420)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTPANELACTIVATOR_ONENTER_OFFSET UNITYSDK_OFFSET(0x15226550)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTPANELACTIVATOR_ONLEAVE_OFFSET UNITYSDK_OFFSET(0x152269E0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTPANELACTIVATOR_SENDACTIVATION_OFFSET UNITYSDK_OFFSET(0x15226300)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTPANELACTIVATOR_SENDDEACTIVATION_OFFSET UNITYSDK_OFFSET(0x15226430)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTPANELACTIVATOR_SETACTIVE_OFFSET UNITYSDK_OFFSET(0x15226560)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTPANELACTIVATOR_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x15226230)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTPANELACTIVATOR_SET_ISDETACHING_OFFSET UNITYSDK_OFFSET(0x15226240)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTPANELACTIVATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x15226250)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualElementPanelActivator_TypeDefinitionIndex = 48859;

	class VisualElementPanelActivator : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::IVisualElementPanelActivatable* m_Activatable; // 0x10
		::System::Boolean _isActive_k__BackingField; // 0x18
		::System::Boolean _isDetaching_k__BackingField; // 0x19
		::System::Byte _padding0[0x6];
		::UnityEngine::UIElements::EventCallback_1<::UnityEngine::UIElements::AttachToPanelEvent*>* m_OnAttachToPanelCallback; // 0x20
		::UnityEngine::UIElements::EventCallback_1<::UnityEngine::UIElements::DetachFromPanelEvent*>* m_OnDetachFromPanelCallback; // 0x28

		::System::Void _ctor(::UnityEngine::UIElements::IVisualElementPanelActivatable* A15C913A72A0D7AD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IVisualElementPanelActivatable*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTPANELACTIVATOR__CTOR_OFFSET))(this, A15C913A72A0D7AD);
		}

		::System::Boolean get_isActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTPANELACTIVATOR_GET_ISACTIVE_OFFSET))(this);
		}

		::System::Void set_isActive(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTPANELACTIVATOR_SET_ISACTIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_isDetaching(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTPANELACTIVATOR_SET_ISDETACHING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SendActivation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTPANELACTIVATOR_SENDACTIVATION_OFFSET))(this);
		}

		::System::Boolean get_isDetaching()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTPANELACTIVATOR_GET_ISDETACHING_OFFSET))(this);
		}

		::System::Void SendDeactivation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTPANELACTIVATOR_SENDDEACTIVATION_OFFSET))(this);
		}

		::System::Void OnEnter(::UnityEngine::UIElements::AttachToPanelEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::AttachToPanelEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTPANELACTIVATOR_ONENTER_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void SetActive(::System::Boolean B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTPANELACTIVATOR_SETACTIVE_OFFSET))(this, B68FE63E3C4511BA);
		}

		::System::Void OnLeave(::UnityEngine::UIElements::DetachFromPanelEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::DetachFromPanelEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENTPANELACTIVATOR_ONLEAVE_OFFSET))(this, E69733F733EB6B08);
		}
	};
}
