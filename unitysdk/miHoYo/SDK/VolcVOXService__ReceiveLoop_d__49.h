#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace MiHoYo::SDK { class VolcVOXService; }
namespace System::Net::WebSockets { class WebSocketReceiveResult; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MIHOYO_SDK_VOLCVOXSERVICE__RECEIVELOOP_D__49_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8488120)
#define MIHOYO_SDK_VOLCVOXSERVICE__RECEIVELOOP_D__49_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x8488A40)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int VolcVOXService__ReceiveLoop_d__49_TypeDefinitionIndex = 46587;

	struct alignas(8) VolcVOXService__ReceiveLoop_d__49
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x10
		::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Net::WebSockets::WebSocketReceiveResult*> __u__1; // 0x28
		::MiHoYo::SDK::VolcVOXService* __4__this; // 0x30
		::System::Int32 __1__state; // 0x38
		::System::Int32 _totalCount_5__2; // 0x3C

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__RECEIVELOOP_D__49_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__RECEIVELOOP_D__49_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
