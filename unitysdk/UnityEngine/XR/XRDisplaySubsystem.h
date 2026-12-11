#pragma once
#include "unitysdk/unitysdk.h"

namespace System { template <typename T> class Action_1; }

#define UNITYENGINE_XR_XRDISPLAYSUBSYSTEM_INVOKEDISPLAYFOCUSCHANGED_OFFSET UNITYSDK_OFFSET(0x153489D0)
#define UNITYENGINE_XR_XRDISPLAYSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x153489C0)

namespace UnityEngine::XR
{
	inline static constexpr unsigned int XRDisplaySubsystem_TypeDefinitionIndex = 61289;

	class XRDisplaySubsystem
	{
	public:
		::System::Action_1<::System::Boolean>* displayFocusChanged; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_XRDISPLAYSUBSYSTEM__CTOR_OFFSET))(this);
		}

		::System::Void InvokeDisplayFocusChanged(::System::Boolean A52E814C88672FC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_XR_XRDISPLAYSUBSYSTEM_INVOKEDISPLAYFOCUSCHANGED_OFFSET))(this, A52E814C88672FC4);
		}
	};
}
