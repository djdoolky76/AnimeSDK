#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MiHoYo::SDK { class SecurityTunnel_ResponseCallbackAction; }
namespace System::Timers { class Timer; }

#define MIHOYO_SDK_SECURITYTUNNEL_PACKETRESPONSECALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x8466520)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int SecurityTunnel_PacketResponseCallback_TypeDefinitionIndex = 46468;

	struct alignas(8) SecurityTunnel_PacketResponseCallback
	{
		::System::UInt64 RequestID; // 0x10
		::System::Timers::Timer* TimeoutTimer; // 0x18
		::MiHoYo::SDK::SecurityTunnel_ResponseCallbackAction* Callback; // 0x20

		::System::Void _ctor(::System::UInt64 A20DC2025EB1A75D, ::System::Timers::Timer* F059165F498E9BF4, ::MiHoYo::SDK::SecurityTunnel_ResponseCallbackAction* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Timers::Timer*, ::MiHoYo::SDK::SecurityTunnel_ResponseCallbackAction*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_SECURITYTUNNEL_PACKETRESPONSECALLBACK__CTOR_OFFSET))(this, A20DC2025EB1A75D, F059165F498E9BF4, B3D271288425E9AB);
		}
	};
}
