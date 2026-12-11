#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace MiHoYo::SDK { class VolcVOXService; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading::Tasks { class Task; }

#define MIHOYO_SDK_VOLCVOXSERVICE__BUILDASRSOCKETCONNECTION_D__48_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8486D90)
#define MIHOYO_SDK_VOLCVOXSERVICE__BUILDASRSOCKETCONNECTION_D__48_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x84879A0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int VolcVOXService__BuildASRSocketConnection_d__48_TypeDefinitionIndex = 46583;

	struct alignas(8) VolcVOXService__BuildASRSocketConnection_d__48
	{
		::System::Runtime::CompilerServices::TaskAwaiter __u__2; // 0x10
		::MiHoYo::SDK::VolcVOXService* __4__this; // 0x18
		::System::String* authBuffer; // 0x20
		::System::Threading::Tasks::Task* _connectTask_5__2; // 0x28
		::System::String* appId; // 0x30
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Boolean> __t__builder; // 0x38
		::System::Byte _padding0[0x10];
		::System::Threading::Tasks::Task* _timeoutTask_5__3; // 0x50
		::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Threading::Tasks::Task*> __u__1; // 0x58
		::System::Int32 __1__state; // 0x60

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__BUILDASRSOCKETCONNECTION_D__48_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_VOLCVOXSERVICE__BUILDASRSOCKETCONNECTION_D__48_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
