#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace MiHoYo::SDK { class VolcVOXService; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MIHOYO_SDK_VOLCVOXSERVICE__SENDAUDIOCLIPPACKET_D__52_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8488EF0)
#define MIHOYO_SDK_VOLCVOXSERVICE__SENDAUDIOCLIPPACKET_D__52_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x84897D0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int VolcVOXService__SendAudioClipPacket_d__52_TypeDefinitionIndex = 46589;

	struct alignas(8) VolcVOXService__SendAudioClipPacket_d__52
	{
		::System::Runtime::CompilerServices::AsyncVoidMethodBuilder __t__builder; // 0x10
		::MiHoYo::SDK::VolcVOXService* __4__this; // 0x30
		::System::Runtime::CompilerServices::TaskAwaiter __u__1; // 0x38
		::System::Int32 __1__state; // 0x40
		::System::Boolean isLast; // 0x44

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__SENDAUDIOCLIPPACKET_D__52_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__SENDAUDIOCLIPPACKET_D__52_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
