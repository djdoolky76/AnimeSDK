#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::IO { class Stream; }
namespace System::Net { class WebConnectionTunnel; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBCONNECTIONTUNNEL__INITIALIZE_D__42_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1462D000)
#define SYSTEM_NET_WEBCONNECTIONTUNNEL__INITIALIZE_D__42_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x1462E320)

namespace System::Net
{
	inline static constexpr unsigned int WebConnectionTunnel__Initialize_d__42_TypeDefinitionIndex = 49669;

	struct alignas(8) WebConnectionTunnel__Initialize_d__42
	{
		::System::Net::WebConnectionTunnel* __4__this; // 0x10
		::System::Object* __u__2; // 0x18
		::System::Byte _padding0[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x28
		::System::IO::Stream* stream; // 0x30
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x38
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x50
		::System::Int32 __1__state; // 0x60
		::System::Boolean _have_auth_5__2; // 0x64

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL__INITIALIZE_D__42_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBCONNECTIONTUNNEL__INITIALIZE_D__42_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
