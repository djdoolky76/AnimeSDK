#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System::Net { class WebCompletionSource; }
namespace System::Net { class WebRequestStream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBREQUESTSTREAM__WRITEASYNCINNER_D__33_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14A4C090)
#define SYSTEM_NET_WEBREQUESTSTREAM__WRITEASYNCINNER_D__33_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14A4C9D0)

namespace System::Net
{
	inline static constexpr unsigned int WebRequestStream__WriteAsyncInner_d__33_TypeDefinitionIndex = 50119;

	struct alignas(8) WebRequestStream__WriteAsyncInner_d__33
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::Il2CppArray<::System::Byte>* buffer; // 0x18
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x20
		::System::Net::WebCompletionSource* completion; // 0x30
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x38
		::System::Net::WebRequestStream* __4__this; // 0x50
		::System::Runtime::CompilerServices::TaskAwaiter __u__2; // 0x58
		::System::Int32 offset; // 0x60
		::System::Int32 __1__state; // 0x64
		::System::Int32 size; // 0x68

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM__WRITEASYNCINNER_D__33_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM__WRITEASYNCINNER_D__33_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
