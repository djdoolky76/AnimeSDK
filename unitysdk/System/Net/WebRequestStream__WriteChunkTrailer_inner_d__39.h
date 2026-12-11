#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System::Net { class WebRequestStream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBREQUESTSTREAM__WRITECHUNKTRAILER_INNER_D__39_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14A4EDC0)
#define SYSTEM_NET_WEBREQUESTSTREAM__WRITECHUNKTRAILER_INNER_D__39_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14A4F180)

namespace System::Net
{
	inline static constexpr unsigned int WebRequestStream__WriteChunkTrailer_inner_d__39_TypeDefinitionIndex = 50124;

	struct alignas(8) WebRequestStream__WriteChunkTrailer_inner_d__39
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::System::Net::WebRequestStream* __4__this; // 0x30
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x38
		::System::Int32 __1__state; // 0x48

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM__WRITECHUNKTRAILER_INNER_D__39_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM__WRITECHUNKTRAILER_INNER_D__39_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
