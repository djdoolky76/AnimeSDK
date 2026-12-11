#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/HID/HID_GenericDesktop.h"
#include "unitysdk/UnityEngine/InputSystem/HID/HID_UsagePage.h"

#define UNITYENGINE_INPUTSYSTEM_HID_HIDSUPPORT_HIDPAGEUSAGE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14C5BF70)
#define UNITYENGINE_INPUTSYSTEM_HID_HIDSUPPORT_HIDPAGEUSAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C56790)

namespace UnityEngine::InputSystem::HID
{
	inline static constexpr unsigned int HIDSupport_HIDPageUsage_TypeDefinitionIndex = 51912;

	struct alignas(4) HIDSupport_HIDPageUsage
	{
		::UnityEngine::InputSystem::HID::HID_UsagePage page; // 0x10
		::System::Int32 usage; // 0x14

		::System::Void _ctor(::UnityEngine::InputSystem::HID::HID_UsagePage B3723E44FA724222, ::System::Int32 E39314039570C0C4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::HID::HID_UsagePage, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HIDSUPPORT_HIDPAGEUSAGE__CTOR_OFFSET))(this, B3723E44FA724222, E39314039570C0C4);
		}

		::System::Void _ctor_1(::UnityEngine::InputSystem::HID::HID_GenericDesktop E39314039570C0C4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::HID::HID_GenericDesktop))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_HID_HIDSUPPORT_HIDPAGEUSAGE__CTOR_1_OFFSET))(this, E39314039570C0C4);
		}
	};
}
