#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace MiHoYo::SDK { class VolcVOXService; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MIHOYO_SDK_VOLCVOXSERVICE__STARTSTREAMASRINTERNAL_D__43_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x84897E0)
#define MIHOYO_SDK_VOLCVOXSERVICE__STARTSTREAMASRINTERNAL_D__43_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x8489F90)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int VolcVOXService__StartStreamASRInternal_d__43_TypeDefinitionIndex = 46590;

	struct alignas(8) VolcVOXService__StartStreamASRInternal_d__43
	{
		::MiHoYo::SDK::VolcVOXService* __4__this; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x18
		::System::String* appId; // 0x30
		::System::String* authBuffer; // 0x38
		::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Boolean> __u__1; // 0x40
		::System::Int32 __1__state; // 0x48

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__STARTSTREAMASRINTERNAL_D__43_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__STARTSTREAMASRINTERNAL_D__43_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
