#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System::Net { class WebRequestStream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBREQUESTSTREAM__FINISHWRITING_D__31_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14A4BA20)
#define SYSTEM_NET_WEBREQUESTSTREAM__FINISHWRITING_D__31_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14A4C030)

namespace System::Net
{
	inline static constexpr unsigned int WebRequestStream__FinishWriting_d__31_TypeDefinitionIndex = 50118;

	struct alignas(8) WebRequestStream__FinishWriting_d__31
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x18
		::System::Net::WebRequestStream* __4__this; // 0x30
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x38
		::System::Int32 __1__state; // 0x48

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM__FINISHWRITING_D__31_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM__FINISHWRITING_D__31_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
