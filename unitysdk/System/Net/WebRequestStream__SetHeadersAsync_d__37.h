#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System::Net { class WebRequestStream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBREQUESTSTREAM__SETHEADERSASYNC_D__37_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14A4D780)
#define SYSTEM_NET_WEBREQUESTSTREAM__SETHEADERSASYNC_D__37_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14A4E4C0)

namespace System::Net
{
	inline static constexpr unsigned int WebRequestStream__SetHeadersAsync_d__37_TypeDefinitionIndex = 50122;

	struct alignas(8) WebRequestStream__SetHeadersAsync_d__37
	{
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x10
		::System::Net::WebRequestStream* __4__this; // 0x20
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x28
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::System::Int32 __1__state; // 0x48
		::System::Boolean setInternalLength; // 0x4C

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM__SETHEADERSASYNC_D__37_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM__SETHEADERSASYNC_D__37_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
