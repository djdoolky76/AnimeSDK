#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System::Net { class WebRequestStream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBREQUESTSTREAM__INITIALIZE_D__36_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14A4D190)
#define SYSTEM_NET_WEBREQUESTSTREAM__INITIALIZE_D__36_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14A4D720)

namespace System::Net
{
	inline static constexpr unsigned int WebRequestStream__Initialize_d__36_TypeDefinitionIndex = 50121;

	struct alignas(8) WebRequestStream__Initialize_d__36
	{
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x20
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::System::Net::WebRequestStream* __4__this; // 0x40
		::System::Runtime::CompilerServices::TaskAwaiter __u__2; // 0x48
		::System::Int32 __1__state; // 0x50

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM__INITIALIZE_D__36_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM__INITIALIZE_D__36_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
