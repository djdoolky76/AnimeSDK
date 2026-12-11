#pragma once
#include "unitysdk/unitysdk.h"

namespace System { template <typename T> class Action_1; }

#define UNITYENGINE_XR_XRINPUTSUBSYSTEM_INVOKEBOUNDARYCHANGEDEVENT_OFFSET UNITYSDK_OFFSET(0x15347B10)
#define UNITYENGINE_XR_XRINPUTSUBSYSTEM_INVOKETRACKINGORIGINUPDATEDEVENT_OFFSET UNITYSDK_OFFSET(0x15347A70)
#define UNITYENGINE_XR_XRINPUTSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x15347BB0)

namespace UnityEngine::XR
{
	inline static constexpr unsigned int XRInputSubsystem_TypeDefinitionIndex = 61271;

	class XRInputSubsystem
	{
	public:
		::System::Action_1<::UnityEngine::XR::XRInputSubsystem*>* trackingOriginUpdated; // 0x20
		::System::Action_1<::UnityEngine::XR::XRInputSubsystem*>* boundaryChanged; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_XRINPUTSUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void InvokeTrackingOriginUpdatedEvent(::System::IntPtr AFB79BFE2950E4D9)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_XRINPUTSUBSYSTEM_INVOKETRACKINGORIGINUPDATEDEVENT_OFFSET))(AFB79BFE2950E4D9);
		}

		static ::System::Void InvokeBoundaryChangedEvent(::System::IntPtr AFB79BFE2950E4D9)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_XRINPUTSUBSYSTEM_INVOKEBOUNDARYCHANGEDEVENT_OFFSET))(AFB79BFE2950E4D9);
		}
	};
}
