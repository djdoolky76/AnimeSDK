#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Net { class WebCompletionSource; }
namespace System::Net { class WebResponseStream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading::Tasks { class Task; }

#define SYSTEM_NET_WEBRESPONSESTREAM__READALLASYNC_D__48_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14A74A40)
#define SYSTEM_NET_WEBRESPONSESTREAM__READALLASYNC_D__48_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14A75A40)

namespace System::Net
{
	inline static constexpr unsigned int WebResponseStream__ReadAllAsync_d__48_TypeDefinitionIndex = 50224;

	struct alignas(8) WebResponseStream__ReadAllAsync_d__48
	{
		::System::Net::WebResponseStream* __4__this; // 0x10
		::System::Object* __u__1; // 0x18
		::System::Byte _padding0[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::System::Threading::Tasks::Task* _timeoutTask_5__4; // 0x30
		::System::Threading::CancellationTokenSource* _timeoutCts_5__3; // 0x38
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x40
		::System::Object* __u__2; // 0x58
		::System::Byte _padding1[0x8];
		::System::Net::WebCompletionSource* _completion_5__2; // 0x68
		::System::Int32 __1__state; // 0x70
		::System::Boolean resending; // 0x74

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM__READALLASYNC_D__48_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM__READALLASYNC_D__48_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
