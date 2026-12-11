#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace MiHoYo::SDK { class VolcVOXService; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MIHOYO_SDK_VOLCVOXSERVICE__SENDASRFIRSTREQUESTPACKET_D__50_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8488AA0)
#define MIHOYO_SDK_VOLCVOXSERVICE__SENDASRFIRSTREQUESTPACKET_D__50_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x8488EB0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int VolcVOXService__SendASRFirstRequestPacket_d__50_TypeDefinitionIndex = 46588;

	struct alignas(8) VolcVOXService__SendASRFirstRequestPacket_d__50
	{
		::MiHoYo::SDK::VolcVOXService* __4__this; // 0x10
		::System::Runtime::CompilerServices::TaskAwaiter __u__1; // 0x18
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x20
		::System::Byte _padding0[0x10];
		::System::Int32 __1__state; // 0x38

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__SENDASRFIRSTREQUESTPACKET_D__50_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__SENDASRFIRSTREQUESTPACKET_D__50_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
